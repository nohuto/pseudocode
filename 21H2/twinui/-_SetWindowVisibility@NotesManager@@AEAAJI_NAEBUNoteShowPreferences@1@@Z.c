/*
 * XREFs of ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802EA158
 * Callers:
 *     ?SetWindowVisibility@NotesManager@@EEAAJIH@Z @ 0x1802D1D80 (-SetWindowVisibility@NotesManager@@EEAAJIH@Z.c)
 *     ?SetWindowVisibilityWithOptions@NotesManager@@EEAAJIHPEAUNoteShowOptions@@@Z @ 0x1802D1DC0 (-SetWindowVisibilityWithOptions@NotesManager@@EEAAJIHPEAUNoteShowOptions@@@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E6BD4 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802CAE74 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CBD90 (--1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QEAAXI_N00@Z @ 0x1802D3BE4 (-StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QEAAXI_N00@Z.c)
 *     ?Stop@SetWindowVisibility@NotesManagerTelemetry@@QEAAX_N@Z @ 0x1802D7C78 (-Stop@SetWindowVisibility@NotesManagerTelemetry@@QEAAX_N@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802E5304 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E9DEC (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z @ 0x1802EBD40 (-_StashPendingVisibility@NotesManager@@AEAAJIAEBUNoteShowPreferences@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_SetWindowVisibility(
        RTL_SRWLOCK *this,
        unsigned int a2,
        char a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  int ViewInfo; // eax
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  char v12; // dl
  std::_Ref_count_base *v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h]
  _QWORD v16[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v15 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"SetWindowVisibility");
  v16[0] = &NotesManagerTelemetry::SetWindowVisibility::`vftable';
  NotesManagerTelemetry::SetWindowVisibility::StartActivity(
    (NotesManagerTelemetry::SetWindowVisibility *)v16,
    a2,
    a3,
    *(_BYTE *)a4,
    *((_BYTE *)a4 + 1));
  *(_OWORD *)v14 = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this, a2, (__int64 *)v14);
  if ( a3 && ViewInfo )
  {
    v9 = NotesManager::_StashPendingVisibility((NotesManager *)this, a2, a4);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 4124LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_11;
    }
    v12 = 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)v14[0] + 3, *((_BYTE *)a4 + 1) == 0);
    v9 = NotesManager::_SetWindowVisibility((NotesManager *)this, v14[0], a3, a4, *((_BYTE *)a4 + 1));
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 4131LL;
      goto LABEL_8;
    }
    v12 = 0;
  }
  NotesManagerTelemetry::SetWindowVisibility::Stop((NotesManagerTelemetry::SetWindowVisibility *)v16, v12);
  v10 = 0;
LABEL_11:
  if ( v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  NotesManagerTelemetry::SetWindowVisibility::~SetWindowVisibility((NotesManagerTelemetry::SetWindowVisibility *)v16);
  return v10;
}
