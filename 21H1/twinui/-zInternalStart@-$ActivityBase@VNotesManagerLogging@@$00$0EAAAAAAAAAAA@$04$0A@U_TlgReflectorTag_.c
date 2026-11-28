/*
 * XREFs of ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x102FC1E6
 * Callers:
 *     ?StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QAEXXZ @ 0x102E5306 (-StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QAEXXZ @ 0x102E56DB (-StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@HideNote@NotesManagerTelemetry@@QAEXI@Z @ 0x102E5AD4 (-StartActivity@HideNote@NotesManagerTelemetry@@QAEXI@Z.c)
 *     ?StartActivity@IsScreenLocked@NotesManagerTelemetry@@QAEXXZ @ 0x102E5C36 (-StartActivity@IsScreenLocked@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QAEXXZ @ 0x102E5D1E (-StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QAEXXZ @ 0x102E5D9B (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QAEXPAX@Z @ 0x102E5F9D (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QAEXPAX@Z.c)
 *     ?StartActivity@SetFocusToNextView@NotesManagerTelemetry@@QAEXXZ @ 0x102E62E4 (-StartActivity@SetFocusToNextView@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@SetFocusToPreviousView@NotesManagerTelemetry@@QAEXXZ @ 0x102E6361 (-StartActivity@SetFocusToPreviousView@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QAEXIPAX@Z @ 0x102E6449 (-StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QAEXIPAX@Z.c)
 *     ?StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QAEXXZ @ 0x102E64E1 (-StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QAEXII@Z @ 0x102E660D (-StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QAEXII@Z.c)
 *     ?StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QAEXI_N00@Z @ 0x102E66A5 (-StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QAEXI_N00@Z.c)
 *     ?StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QAEXII_N0@Z @ 0x102E685E (-StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QAEXII_N0@Z.c)
 *     ?StartActivity@ShowNote@NotesManagerTelemetry@@QAEXI@Z @ 0x102E69AC (-StartActivity@ShowNote@NotesManagerTelemetry@@QAEXI@Z.c)
 *     ?StartActivity@TrySetSize@NotesManagerTelemetry@@QAEXIUtagSIZE@@@Z @ 0x102E6D63 (-StartActivity@TrySetSize@NotesManagerTelemetry@@QAEXIUtagSIZE@@@Z.c)
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QAEXK@Z @ 0x102E6E9B (-StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QAEXK@Z.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QAEXXZ @ 0x102E6FA1 (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QAEXXZ.c)
 *     ?StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QAEXXZ @ 0x102E701E (-StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QAEXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x102FC222 (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v3)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  RTL_SRWLOCK *v4; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v4);
  _TlgActivityBase<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::zInternalStart(this[6]);
  result = v4;
  if ( v4 )
  {
    v3 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  return result;
}
