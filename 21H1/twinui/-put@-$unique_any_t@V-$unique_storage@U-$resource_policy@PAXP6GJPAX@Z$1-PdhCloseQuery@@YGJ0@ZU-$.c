/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GJPAX@Z$1?PdhCloseQuery@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x1013E427
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GJPAX@Z$1?PdhCloseQuery@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x10276CB3 (-close_reset@-$resource_policy@PAXP6GJPAX@Z$1-PdhCloseQuery@@YGJ0@ZU-$integral_constant@I$0A@@wi.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (__stdcall *)(void *),&long PdhCloseQuery(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<void *,long (__stdcall *)(void *),&long PdhCloseQuery(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
