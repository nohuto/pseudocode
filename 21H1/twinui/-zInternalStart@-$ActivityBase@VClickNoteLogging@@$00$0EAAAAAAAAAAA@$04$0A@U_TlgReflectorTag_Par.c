/*
 * XREFs of ?zInternalStart@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x10352123
 * Callers:
 *     ?StartActivity@Launched@ClickNoteLogTelemetry@@QAEXXZ @ 0x103513CC (-StartActivity@Launched@ClickNoteLogTelemetry@@QAEXXZ.c)
 *     ?StartActivity@LongPress@ClickNoteLogTelemetry@@QAEXXZ @ 0x10351449 (-StartActivity@LongPress@ClickNoteLogTelemetry@@QAEXXZ.c)
 *     ?StartActivity@Screenshot@ClickNoteLogTelemetry@@QAEXXZ @ 0x103514C6 (-StartActivity@Screenshot@ClickNoteLogTelemetry@@QAEXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockExclusive@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x100E9C3B (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@QAEXXZ @ 0x1035215F (-zInternalStart@-$_TlgActivityBase@V-$ActivityData@VClickNoteLogging@@U_TlgReflectorTag_Param0Is.c)
 */

RTL_SRWLOCK *__thiscall wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        _DWORD *this)
{
  RTL_SRWLOCK *result; // eax
  void (__stdcall *v3)(PSRWLOCK); // [esp+8h] [ebp-8h] BYREF
  RTL_SRWLOCK *v4; // [esp+Ch] [ebp-4h] BYREF

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v4);
  _TlgActivityBase<wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ClickNoteLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::zInternalStart(this[6]);
  result = v4;
  if ( v4 )
  {
    v3 = ReleaseSRWLockExclusive;
    return (RTL_SRWLOCK *)wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  return result;
}
