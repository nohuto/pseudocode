/*
 * XREFs of ?zInternalStart@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x1031284C
 * Callers:
 *     ?StartActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@QAEXPBG@Z @ 0x1030F828 (-StartActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@QAEXPBG@Z.c)
 *     ?StartActivity@ShowPickerWindow@FilePickerTelemetryDesktop@@QAEXXZ @ 0x1030F8B4 (-StartActivity@ShowPickerWindow@FilePickerTelemetryDesktop@@QAEXXZ.c)
 *     ?StartActivity@GetAllowedFileTypes@FilePickerTelemetryDesktop@@QAEXXZ @ 0x103190B4 (-StartActivity@GetAllowedFileTypes@FilePickerTelemetryDesktop@@QAEXXZ.c)
 *     ?StartActivity@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEXXZ @ 0x1031C9E4 (-StartActivity@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QAEXXZ.c)
 *     ?StartActivity@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QAEXXZ @ 0x1033948A (-StartActivity@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QAEXXZ.c)
 *     ?StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QAEXXZ @ 0x1033C39D (-StartActivity@PersistLastLocation@FilePickerTelemetryDesktop@@QAEXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x10312888 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v3)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  RTL_SRWLOCK *v4; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v4);
  _TlgActivityBase<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::zInternalStart(this[6]);
  result = v4;
  if ( v4 )
  {
    v3 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  return result;
}
