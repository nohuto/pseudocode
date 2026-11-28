/*
 * XREFs of _WPP_SF_q@20 @ 0x69BCECEA
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z @ 0x69BC8F50 (-GetAt@CObservableItemCollection@@UAGJIPAPAUIInspectable@@@Z.c)
 *     ?_GetSnapshotSize@CObservableItemCollection@@AAEJPAI@Z @ 0x69BCD484 (-_GetSnapshotSize@CObservableItemCollection@@AAEJPAI@Z.c)
 *     ?SetConflictItemDataCallback@CConflictInterrupt@@UAGJPAUIConflictItemDataCallback@@@Z @ 0x69BD35E0 (-SetConflictItemDataCallback@CConflictInterrupt@@UAGJPAUIConflictItemDataCallback@@@Z.c)
 *     ?CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SGJPAVCSafeElementProxy@@W4CONFLICT_FILTER@@ABU_GUID@@PAPAX@Z @ 0x69C3089C (-CreateInstance@CFreeThreadedConflictDialogProxyWrapper@@SGJPAVCSafeElementProxy@@W4CONFLICT_FIL.c)
 *     ?SetDialogCallback@CConflictDialogData@@UAGJPAUIConflictDialogCallback@@@Z @ 0x69C32AB0 (-SetDialogCallback@CConflictDialogData@@UAGJPAUIConflictDialogCallback@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall WPP_SF_q(int a1, int a2, uintptr_t StackCookie, int a4)
{
  int v5; // [esp+0h] [ebp-8h] BYREF

  v5 = a4;
  return _EtwTraceMessage(StackCookie, HIDWORD(StackCookie), 43, a2, a1, &v5);
}
