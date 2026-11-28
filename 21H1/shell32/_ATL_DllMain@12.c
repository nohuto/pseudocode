/*
 * XREFs of _ATL_DllMain@12 @ 0x69957EFF
 * Callers:
 *     _DllMain@12 @ 0x6998FDBC (_DllMain@12.c)
 * Callees:
 *     _TlgRegisterAggregateProviderEx@16 @ 0x69956B40 (_TlgRegisterAggregateProviderEx@16.c)
 *     ?AtlModuleInit@ATL@@YGJPAU_ATL_MODULE_30@1@PAU_ATL_OBJMAP_ENTRY@1@PAUHINSTANCE__@@@Z @ 0x69957F84 (-AtlModuleInit@ATL@@YGJPAU_ATL_MODULE_30@1@PAU_ATL_OBJMAP_ENTRY@1@PAUHINSTANCE__@@@Z.c)
 *     _TlgUnregisterAggregateProvider@4 @ 0x69958043 (_TlgUnregisterAggregateProvider@4.c)
 *     ?AtlModuleTerm@ATL@@YGJPAU_ATL_MODULE_30@1@@Z @ 0x6995B801 (-AtlModuleTerm@ATL@@YGJPAU_ATL_MODULE_30@1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x69A1E64B (-WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z.c)
 */

int __fastcall ATL_DllMain(struct ATL::_ATL_MODULE_30 *a1, int a2, int a3)
{
  int v4; // ecx
  size_t v5; // [esp-4h] [ebp-5Ch] BYREF
  const struct wil::FailureInfo *v6; // [esp+4h] [ebp-54h]

  if ( a2 == 1 )
  {
    dword_69D453B0 = (int)&ATL::GUID_ATLVer30;
    _Module = 132;
    LODWORD(stru_69D4538C.SpinCount) = 768;
    ATL::AtlModuleInit(a1, (struct ATL::_ATL_OBJMAP_ENTRY *)HIDWORD(v5), (HINSTANCE)v6);
    TlgRegisterAggregateProviderEx(v4, v4);
    if ( wil::details::g_pfnTelemetryCallback
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)FileExplorerErrorFallback::FallbackTelemetryCallback )
    {
      LODWORD(v5) = 80;
      memset((char *)&v5 + 4, 0, v5);
      wil::details::WilFailFast((wil::details *)HIDWORD(v5), v6);
    }
    wil::details::g_pfnTelemetryCallback = (void (__stdcall *)(bool, const struct wil::FailureInfo *))FileExplorerErrorFallback::FallbackTelemetryCallback;
  }
  else if ( !a2 )
  {
    TlgUnregisterAggregateProvider(a1);
    ATL::AtlModuleTerm((struct ATL::_ATL_MODULE_30 *)HIDWORD(v5));
  }
  return 1;
}
