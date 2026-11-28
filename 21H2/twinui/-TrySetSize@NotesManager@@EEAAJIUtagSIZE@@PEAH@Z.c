/*
 * XREFs of ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802E1C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802CAE74 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1TrySetSize@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CBFA0 (--1TrySetSize@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z @ 0x1802D46D8 (-StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z.c)
 *     ?Stop@TrySetSize@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802D88F4 (-Stop@TrySetSize@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802E5304 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x1802EBB5C (-_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1802EBFB0 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::TrySetSize(NotesManager *this, unsigned int a2, struct tagSIZE a3, int *a4)
{
  int ViewInfo; // eax
  int v10; // ebx
  NotesManager *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  struct tagSIZE v15; // [rsp+20h] [rbp-E0h] BYREF
  std::_Ref_count_base *v16[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h]
  _QWORD v18[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v17 = -2LL;
  v15 = a3;
  if ( *((_BYTE *)this + 544) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"TrySetSize");
  v18[0] = &NotesManagerTelemetry::TrySetSize::`vftable';
  NotesManagerTelemetry::TrySetSize::StartActivity((NotesManagerTelemetry::TrySetSize *)v18, a2, a3);
  *a4 = 0;
  *(_OWORD *)v16 = 0LL;
  ViewInfo = NotesManager::_GetViewInfo((char *)this - 136, a2, v16);
  v10 = ViewInfo;
  v11 = retaddr;
  if ( ViewInfo < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA0E,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewInfo);
  if ( !v10 )
  {
    v12 = NotesManager::_TrySetSize(v11, v16[0], &v15, a4);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 2581LL;
      goto LABEL_10;
    }
LABEL_11:
    NotesManagerTelemetry::TrySetSize::Stop((NotesManagerTelemetry::TrySetSize *)v18, *a4);
    v13 = 0;
    goto LABEL_12;
  }
  v12 = NotesManager::_StashPendingTrySetSize((NotesManager *)((char *)this - 136), a2, &v15);
  v13 = v12;
  if ( v12 >= 0 )
    goto LABEL_11;
  v14 = 2577LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v12);
LABEL_12:
  if ( v16[1] )
    std::_Ref_count_base::_Decref(v16[1]);
  NotesManagerTelemetry::TrySetSize::~TrySetSize((NotesManagerTelemetry::TrySetSize *)v18);
  return v13;
}
