/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x69988298
 * Callers:
 *     ?GetProcessElevationStates@@YGJPAW4LuaElevationStates@@@Z @ 0x69927D33 (-GetProcessElevationStates@@YGJPAW4LuaElevationStates@@@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z @ 0x69CEB92F (-CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z.c)
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x69CEB9FE (-CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@QAEXPAX@Z @ 0x69927E02 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6GHPAX@Z$1-CloseHandle@@YGH0@Z@details@w.c)
 */

int *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(
        int *this)
{
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>::reset(
    this,
    0);
  return this;
}
