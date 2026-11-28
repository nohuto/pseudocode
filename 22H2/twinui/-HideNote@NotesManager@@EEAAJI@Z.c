/*
 * XREFs of ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802CC6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C8C64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1HideNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C9478 (--1HideNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x1802CEE5C (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x1802D090C (-StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D29B4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802DFD34 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802E1E9C (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802E30F4 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x1802E6E04 (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::HideNote(NotesManager *this, unsigned int a2)
{
  NotesManager *v5; // r12
  int ViewInfo; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rsi
  signed __int32 *v10; // roff
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  __int64 v13; // r14
  int v14; // eax
  __int64 v15; // rsi
  HWND v16; // rbx
  __int64 v17; // r9
  bool v18; // r9
  int v19[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-D0h]
  _QWORD v21[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v20 = -2LL;
  if ( *((_BYTE *)this + 544) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"HideNote");
  v21[0] = &NotesManagerTelemetry::HideNote::`vftable';
  NotesManagerTelemetry::HideNote::StartActivity((NotesManagerTelemetry::HideNote *)v21, a2);
  *(_OWORD *)v19 = 0LL;
  v5 = (NotesManager *)((char *)this - 136);
  ViewInfo = NotesManager::_GetViewInfo((char *)this - 136, a2, v19);
  v7 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 2851LL;
LABEL_20:
    v17 = (unsigned int)ViewInfo;
    goto LABEL_21;
  }
  v9 = *(_QWORD *)v19;
  v10 = (signed __int32 *)(*(_QWORD *)v19 + 8LL);
  _m_prefetchw((const void *)(*(_QWORD *)v19 + 8LL));
  v11 = *v10;
  do
  {
    v12 = v11;
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 8), v11, v11);
  }
  while ( v12 != v11 );
  if ( v11 )
  {
LABEL_23:
    v7 = 0;
    goto LABEL_24;
  }
  v13 = *(_QWORD *)v19;
  ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)v19 + 32LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)v19 + 32LL),
               1LL);
  v7 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 2857LL;
    goto LABEL_20;
  }
  v14 = anonymous_namespace_::RemoveOwnerForFrameWrapper(v13 + 32);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB2B,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v14);
  _InterlockedExchange((volatile __int32 *)(v9 + 8), 1);
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)v19 + 4LL), 0);
  ViewInfo = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 32) + 88LL))(*(_QWORD *)(v13 + 32));
  v7 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 2865LL;
    goto LABEL_20;
  }
  v15 = *(_QWORD *)v19;
  ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)v19 + 24LL) + 392LL))(
               *(_QWORD *)(*(_QWORD *)v19 + 24LL),
               1LL);
  v7 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v8 = 2866LL;
    goto LABEL_20;
  }
  v16 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*(_QWORD *)(v15 + 24));
  if ( v16 )
  {
    NotesManager::_FocusOnNextView(v5, v19);
    ViewInfo = NotesManager::_SendVisibilityChanged(v5, v16, a2, v18);
    v7 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v8 = 2874LL;
      goto LABEL_20;
    }
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v21);
    goto LABEL_23;
  }
  v7 = -2147023728;
  v17 = 2147943568LL;
  v8 = 2870LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v17);
LABEL_24:
  if ( *(_QWORD *)&v19[2] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v19[2]);
  NotesManagerTelemetry::HideNote::~HideNote((NotesManagerTelemetry::HideNote *)v21);
  return v7;
}
