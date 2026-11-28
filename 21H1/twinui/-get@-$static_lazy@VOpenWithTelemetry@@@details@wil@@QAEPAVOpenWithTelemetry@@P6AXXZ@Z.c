/*
 * XREFs of ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QAEPAVOpenWithTelemetry@@P6AXXZ@Z @ 0x1028BA84
 * Callers:
 *     ??$DialogDismissed@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@OpenWithTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@Z @ 0x10282E3D (--$DialogDismissed@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@A.c)
 *     ??$DialogOpened@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@OpenWithTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@Z @ 0x10282E7D (--$DialogOpened@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_.c)
 *     ??$FindInPCButtonClicked@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@OpenWithTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@Z @ 0x10282FB5 (--$FindInPCButtonClicked@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ??$OptionButtonClicked@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@OpenWithTelemetry@@SGXAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABU_GUID@@@Z @ 0x1028328F (--$OptionButtonClicked@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z @ 0x10285CF7 (-InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PAUIAssocHandler@@@Z @ 0x1028AF28 (-_OnClose@CImmersiveOpenWithUI@@AAEXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 *     ??1Completer@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QAE@XZ @ 0x10283EFB (--1Completer@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QAE@XZ.c)
 */

LPVOID __stdcall wil::details::static_lazy<OpenWithTelemetry>::get(void (__cdecl *a1)())
{
  _DWORD v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`OpenWithTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`OpenWithTelemetry::Instance'::`2'::wrapper;
    Context = dword_104402B4;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_104402B4);
    dword_104402B4[0] = &ImmersiveIconsLogging::`vftable';
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<OpenWithTelemetry>::Completer::~Completer((int)v2);
  }
  return Context;
}
