/*
 * XREFs of ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QAEPAVOpenWithLogging@@P6AXXZ@Z @ 0x1028BA16
 * Callers:
 *     ??$AppCounts@AAIAAIAAIIAAI@OpenWithDialogActivity@OpenWithTelemetry@@QAEXAAI00$$QAI0@Z @ 0x10282B0F (--$AppCounts@AAIAAIAAIIAAI@OpenWithDialogActivity@OpenWithTelemetry@@QAEXAAI00$$QAI0@Z.c)
 *     ??$Layout@AAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QAEXAAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x102830C8 (--$Layout@AAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QAEXAA.c)
 *     ??1CImmersiveOpenWithUI@@EAE@XZ @ 0x10283D0A (--1CImmersiveOpenWithUI@@EAE@XZ.c)
 *     ??1Completer@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QAE@XZ @ 0x10283EFB (--1Completer@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QAE@XZ.c)
 *     ?DialogDismissed_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10284A88 (-DialogDismissed_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10284BC2 (-DialogOpened_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10284D98 (-FindInPCButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QAEXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPBG22@Z @ 0x102861A9 (-LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QAEXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPBG22@Z.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QAEXPBGAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x10286256 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QAEXPBGAAV-$NativeString@V-$CoTaskMem.c)
 *     ?NotifyFailure@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x10286360 (-NotifyFailure@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x102869B9 (-OptionButtonClicked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?Provider@OpenWithLogging@@SGQBU_tlgProvider_t@@XZ @ 0x10286AF3 (-Provider@OpenWithLogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QAEXXZ @ 0x102877B4 (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QAEXXZ.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QAEXJ_N@Z @ 0x10287836 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QAEXJ_N@Z.c)
 *     ?StopActivity@OpenWithDialogActivity@OpenWithTelemetry@@MAEXXZ @ 0x10287A00 (-StopActivity@OpenWithDialogActivity@OpenWithTelemetry@@MAEXXZ.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z @ 0x10287C30 (-TileInvoked_@OpenWithTelemetry@@QAEXPBGABU_GUID@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x1028BAE8 (-reset@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x1028BCBE (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsP.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ @ 0x1009D921 (--1Completer@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QAE@XZ.c)
 *     ??0TraceLoggingProvider@wil@@IAE@XZ @ 0x100CF5F6 (--0TraceLoggingProvider@wil@@IAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

LPVOID __stdcall wil::details::static_lazy<OpenWithLogging>::get(void (__cdecl *a1)())
{
  LPINIT_ONCE v2[2]; // [esp+4h] [ebp-10h] BYREF
  BOOL fPending; // [esp+Ch] [ebp-8h] BYREF
  LPVOID Context; // [esp+10h] [ebp-4h] BYREF

  Context = 0;
  if ( InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v2[0] = &`OpenWithLogging::Instance'::`2'::wrapper;
    Context = dword_1044029C;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)dword_1044029C);
    dword_1044029C[0] = &ImmersiveIconsLogging::`vftable';
    dword_104402AC = (int)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a1);
    v2[1] = 0;
    wil::details::static_lazy<WindowMessageServiceLogging>::Completer::~Completer(v2);
  }
  return Context;
}
