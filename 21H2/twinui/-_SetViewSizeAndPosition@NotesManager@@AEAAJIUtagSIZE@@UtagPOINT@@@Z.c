/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E9D50
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802D1C00 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E6BD4 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802EA2BC (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802E5304 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E9A20 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_SetViewSizeAndPosition(
        RTL_SRWLOCK *this,
        int a2,
        struct tagSIZE a3,
        struct tagPOINT a4)
{
  __int64 v6; // rcx
  int ViewInfo; // esi
  int v8; // eax
  _OWORD v10[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v10[0] = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, a2, (__int64 *)v10);
  if ( ViewInfo >= 0 )
  {
    v8 = NotesManager::_SetViewSizeAndPosition(v6, (const struct ViewInfo **)v10, a3, *(_QWORD *)&a4);
    ViewInfo = v8;
    if ( v8 >= 0 )
      ViewInfo = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F4,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v8);
  }
  if ( *((_QWORD *)&v10[0] + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v10[0] + 1));
  return (unsigned int)ViewInfo;
}
