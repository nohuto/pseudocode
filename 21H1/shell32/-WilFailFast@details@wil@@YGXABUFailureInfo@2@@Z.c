/*
 * XREFs of ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x69A1E64B
 * Callers:
 *     ?SetStopResult@?$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x6990976C (-SetStopResult@-$ActivityData@VFileExplorerPerf@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ?SetStopResult@?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x69909F82 (-SetStopResult@-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activi.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x6991DBC5 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QAEXXZ @ 0x69922074 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699222DF (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _ATL_DllMain@12 @ 0x69957EFF (_ATL_DllMain@12.c)
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x699616E3 (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     ?SetStopResult@?$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTaskbarLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x6999C0A0 (-SetStopResult@-$ActivityData@VTaskbarLogging@@U_TlgReflectorTag_Param0IsProviderTyp_ea_6999C0A0.c)
 *     ?SetStopResult@?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x69A26F46 (-SetStopResult@-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?SetStopResult@?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x69A38915 (-SetStopResult@-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ?Split@AddLibraryLocation@LibraryTelemetry@@QAE?AV12@XZ @ 0x69CA6865 (-Split@AddLibraryLocation@LibraryTelemetry@@QAE-AV12@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?WilRaiseFailFastException@details@wil@@YGXPAU_EXCEPTION_RECORD@@PAU_CONTEXT@@K@Z @ 0x69A1E6BD (-WilRaiseFailFastException@details@wil@@YGXPAU_EXCEPTION_RECORD@@PAU_CONTEXT@@K@Z.c)
 */

void __thiscall __noreturn wil::details::WilFailFast(int ecx0)
{
  unsigned int v2; // ecx
  int v3; // eax
  size_t v4; // [esp-4h] [ebp-5Ch]
  struct _EXCEPTION_RECORD *v5; // [esp+0h] [ebp-58h]
  struct _CONTEXT *v6; // [esp+4h] [ebp-54h]
  unsigned int v7[4]; // [esp+8h] [ebp-50h] BYREF
  int v8; // [esp+18h] [ebp-40h]
  int v9; // [esp+1Ch] [ebp-3Ch]
  int v10; // [esp+20h] [ebp-38h]
  int v11; // [esp+24h] [ebp-34h]

  if ( wil::g_pfnWilFailFast )
    wil::g_pfnWilFailFast((const struct wil::FailureInfo *)ecx0);
  LODWORD(v4) = 80;
  memset(v7, 0, v4);
  v2 = *(_DWORD *)(ecx0 + 72);
  v7[0] = -1073740791;
  v8 = 1;
  v7[1] = 1;
  v9 = 7;
  if ( !v2 )
    wil::details::WilRaiseFailFastException((wil::details *)1, v5, v6, v7[0]);
  v10 = *(_DWORD *)(ecx0 + 4);
  v3 = *(_DWORD *)(ecx0 + 32);
  v8 = 3;
  v11 = v3;
  v7[3] = v2;
  wil::details::WilRaiseFailFastException(0, v5, v6, v7[0]);
}
