#include "kapi.h"
#include "KabaExporter.h"

namespace kaba {
IContext* default_context = nullptr;
CommonTypes common_types;

base::result_void IContext::check_api_compatibility(const string& context, int caller_api_version) const {
	if (host_api_version() != API_VERSION)
		return base::Error(format("kaba API mismatch!  (host: %d)  vs  (%s: %d)", host_api_version(), context, caller_api_version));
	return base::result_success();
}

void IExporter::package_info(const string& name, const string& version) {
	_package_info(name, version, IContext::API_VERSION);
}
}
