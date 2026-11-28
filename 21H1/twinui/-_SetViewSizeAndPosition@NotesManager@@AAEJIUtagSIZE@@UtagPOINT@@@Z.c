/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AAEJIUtagSIZE@@UtagPOINT@@@Z @ 0x102F83F6
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EAGJIIPAE@Z @ 0x102E4E80 (-SetWindowSpatialData@NotesManager@@EAGJIIPAE@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z @ 0x102F553D (-_HandleViewPendingWork@NotesManager@@AAEJAAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z @ 0x102F8BA7 (-_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetViewInfo@NotesManager@@AAEJHAAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x102F3A30 (-_GetViewInfo@NotesManager@@AAEJHAAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AAEJABV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x102F809A (-_SetViewSizeAndPosition@NotesManager@@AAEJABV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZ.c)
 */

int __thiscall NotesManager::_SetViewSizeAndPosition(
        RTL_SRWLOCK *this,
        unsigned int a2,
        struct tagSIZE a3,
        struct tagPOINT a4)
{
  void *v4; // ecx
  int ViewInfo; // esi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  int v11; // [esp+10h] [ebp-14h] BYREF
  std::_Ref_count_base *v12; // [esp+14h] [ebp-10h]
  int v13; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v11 = 0;
  v12 = 0;
  v13 = 0;
  ViewInfo = NotesManager::_GetViewInfo(this, a2, &v11);
  if ( ViewInfo >= 0 )
  {
    v6 = NotesManager::_SetViewSizeAndPosition(v4, &v11, a3.cx, a3.cy, a4);
    ViewInfo = (int)v6;
    if ( (int)v6 >= 0 )
      ViewInfo = 0;
    else
      wil::details::in1diag3::Return_Hr(
        2282,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6,
        v8,
        v9,
        v10);
  }
  v13 = -1;
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return ViewInfo;
}
