/*
 * XREFs of ?WilFailFast@details@wil@@YGXABUFailureInfo@2@@Z @ 0x10125800
 * Callers:
 *     _dynamic_initializer_for__g_header_init_ResultLoggingInitialize__ @ 0x1009B010 (_dynamic_initializer_for__g_header_init_ResultLoggingInitialize__.c)
 *     ?SetStopResult@?$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x1009CBBB (-SetStopResult@-$ActivityData@VInputDialTelemetry@InputDial@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x100A3800 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x100B8F7B (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDF0B (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?SetStopResult@?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x1019FCEC (-SetStopResult@-$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?SetStopResult@?$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPlayToReceiverManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x101B26DC (-SetStopResult@-$ActivityData@VPlayToReceiverManagerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?SetStopResult@?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x101D0654 (-SetStopResult@-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Act.c)
 *     ?SetStopResult@?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE_NJPAJ@Z @ 0x10287563 (-SetStopResult@-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?WilRaiseFailFastException@details@wil@@YGXPAU_EXCEPTION_RECORD@@PAU_CONTEXT@@K@Z @ 0x1019C53B (-WilRaiseFailFastException@details@wil@@YGXPAU_EXCEPTION_RECORD@@PAU_CONTEXT@@K@Z.c)
 */

void __thiscall __noreturn wil::details::WilFailFast(int ecx0, wil::details *this, const struct wil::FailureInfo *a3)
{
  unsigned int v4; // ecx
  int v5; // eax
  size_t v6; // [esp-4h] [ebp-5Ch]
  struct _EXCEPTION_RECORD *v7; // [esp+0h] [ebp-58h]
  struct _CONTEXT *v8; // [esp+4h] [ebp-54h]
  unsigned int v9[4]; // [esp+8h] [ebp-50h] BYREF
  int v10; // [esp+18h] [ebp-40h]
  int v11; // [esp+1Ch] [ebp-3Ch]
  int v12; // [esp+20h] [ebp-38h]
  int v13; // [esp+24h] [ebp-34h]

  if ( wil::g_pfnWilFailFast )
    ((void (__stdcall *)(const struct wil::FailureInfo *))wil::g_pfnWilFailFast)((const struct wil::FailureInfo *)ecx0);
  LODWORD(v6) = 80;
  memset(v9, 0, v6);
  v4 = *(_DWORD *)(ecx0 + 72);
  v9[0] = -1073740791;
  v10 = 1;
  v9[1] = 1;
  v11 = 7;
  if ( !v4 )
    wil::details::WilRaiseFailFastException((wil::details *)1, v7, v8, v9[0]);
  v12 = *(_DWORD *)(ecx0 + 4);
  v5 = *(_DWORD *)(ecx0 + 32);
  v10 = 3;
  v13 = v5;
  v9[3] = v4;
  wil::details::WilRaiseFailFastException(0, v7, v8, v9[0]);
}
