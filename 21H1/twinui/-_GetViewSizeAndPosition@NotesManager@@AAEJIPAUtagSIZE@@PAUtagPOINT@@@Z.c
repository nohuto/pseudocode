/*
 * XREFs of ?_GetViewSizeAndPosition@NotesManager@@AAEJIPAUtagSIZE@@PAUtagPOINT@@@Z @ 0x102F3AFD
 * Callers:
 *     ?GetWindowSpatialData@NotesManager@@EAGJIPAIPAPAE@Z @ 0x102E1E80 (-GetWindowSpatialData@NotesManager@@EAGJIPAIPAPAE@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z @ 0x102F8BA7 (-_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetViewInfo@NotesManager@@AAEJHAAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F3A30 (-_GetViewInfo@NotesManager@@AAEJHAAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CGJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSIZE@@PAUtagPOINT@@@Z @ 0x102F3B65 (-_GetViewSizeAndPosition@NotesManager@@CGJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@PAUtagSI.c)
 */

int __thiscall NotesManager::_GetViewSizeAndPosition(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct tagSIZE *a3,
        struct tagPOINT *a4)
{
  void *ViewInfo; // eax
  int ViewSizeAndPosition; // esi
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  int v10; // [esp+10h] [ebp-14h] BYREF
  std::_Ref_count_base *v11; // [esp+14h] [ebp-10h]
  int v12; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v10 = 0;
  v11 = 0;
  v12 = 0;
  ViewInfo = (void *)NotesManager::_GetViewInfo(this, a2, &v10);
  ViewSizeAndPosition = (int)ViewInfo;
  if ( (int)ViewInfo >= 0 )
    ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition(a4);
  else
    wil::details::in1diag3::Return_Hr(
      2270,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ViewInfo,
      v7,
      v8,
      v9);
  v12 = -1;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return ViewSizeAndPosition;
}
