/*
 * XREFs of ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A68718
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AAEXXZ @ 0x6995A202 (-_DoStateMachine@CLowDiskSpaceUI@@AAEXXZ.c)
 *     _SHFormatDrive@16 @ 0x69A6CC00 (_SHFormatDrive@16.c)
 *     ??1LowDisk@Shell32LoggingTelemetry@@QAE@XZ @ 0x69A79E9A (--1LowDisk@Shell32LoggingTelemetry@@QAE@XZ.c)
 *     ??1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAE@XZ @ 0x69A79EFB (--1WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QAE@XZ.c)
 *     ?Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x69A7A010 (-Activate@LowDiskNotificationActivationCallback@@UAGJPBG0PBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 *     ??1FormatDiscUdf@Shell32LoggingTelemetry@@QAE@XZ @ 0x69BFDFAF (--1FormatDiscUdf@Shell32LoggingTelemetry@@QAE@XZ.c)
 *     ?DoFormat@CUdfFormatter@@AAE?AW4DialogResult@CPrepareDiscDialog@@PBGG@Z @ 0x69BFE012 (-DoFormat@CUdfFormatter@@AAE-AW4DialogResult@CPrepareDiscDialog@@PBGG@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x69909E47 (-LockExclusive@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ?ReportStopActivity@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAEXJ@Z @ 0x6996F185 (-ReportStopActivity@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?SetUnhandledException@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEJXZ @ 0x69A26FB5 (-SetUnhandledException@-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflector.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A6C6A9 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsPr_ea_69A6C6A9.c)
 */

void __thiscall wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _DWORD *this)
{
  char v2; // bl
  _DWORD *v3; // edi
  _DWORD *v4; // ecx
  int v5; // ecx
  void (__stdcall *v6)(PSRWLOCK); // [esp+Ch] [ebp-Ch] BYREF
  RTL_SRWLOCK *v7; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  v3 = this + 46;
  if ( !this[46] )
    goto LABEL_9;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v7);
  if ( *v3 && *(_DWORD *)*v3 == 1 )
    v2 = 1;
  else
    wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(v3);
  if ( v7 )
  {
    v6 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  if ( v2 )
  {
LABEL_9:
    v4 = (_DWORD *)this[6];
    if ( *v4 == 1 )
    {
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(v4);
      wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        this,
        v5);
    }
  }
}
