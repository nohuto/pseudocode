/*
 * XREFs of ?ShowNote@NotesManager@@EEAAJI@Z @ 0x1802D1E90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002CB68 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802CAE74 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ShowNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CBE6C (--1ShowNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x1802D18E0 (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?StartActivity@ShowNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x1802D413C (-StartActivity@ShowNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D4BC4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802E5304 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EB4B0 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::ShowNote(NotesManager *this, unsigned int a2)
{
  int ViewInfo; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rdx
  signed __int32 *v9; // roff
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  std::_Ref_count_base *v12; // rdi
  RTL_SRWLOCK *v13; // rbx
  std::_Ref_count_base *v14[2]; // [rsp+20h] [rbp-188h] BYREF
  __int64 v15; // [rsp+30h] [rbp-178h]
  _QWORD v16[40]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v15 = -2LL;
  if ( *((_BYTE *)this + 544) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"ShowNote");
  v16[0] = &NotesManagerTelemetry::ShowNote::`vftable';
  NotesManagerTelemetry::ShowNote::StartActivity((NotesManagerTelemetry::ShowNote *)v16, a2);
  *(_OWORD *)v14 = 0LL;
  ViewInfo = NotesManager::_GetViewInfo((char *)this - 136, a2, v14);
  v6 = ViewInfo;
  if ( ViewInfo >= 0 )
  {
    v8 = v14[0];
    v9 = (signed __int32 *)((char *)v14[0] + 8);
    _m_prefetchw((char *)v14[0] + 8);
    v10 = *v9;
    do
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)v8 + 2, v10, v10);
    }
    while ( v11 != v10 );
    if ( v10 )
    {
      v12 = v14[0];
      v13 = (RTL_SRWLOCK *)((char *)v14[0] + 56);
      AcquireSRWLockExclusive((PSRWLOCK)v14[0] + 7);
      *((_BYTE *)v12 + 21) = 1;
      if ( v13 )
        ReleaseSRWLockExclusive(v13);
      ViewInfo = anonymous_namespace_::SetOwnerForFrameWrapper((_QWORD *)v12 + 4, *((HWND *)this + 9));
      v6 = ViewInfo;
      if ( ViewInfo < 0 )
      {
        v7 = 2900LL;
        goto LABEL_16;
      }
      ViewInfo = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v12 + 4) + 104LL))(
                   *((_QWORD *)v12 + 4),
                   *((_QWORD *)v12 + 3));
      v6 = ViewInfo;
      if ( ViewInfo < 0 )
      {
        v7 = 2901LL;
        goto LABEL_16;
      }
      ViewInfo = NotesManager::_ShowViewAsync((NotesManager *)((char *)this - 136), *((struct IUnknown **)v12 + 3));
      v6 = ViewInfo;
      if ( ViewInfo < 0 )
      {
        v7 = 2902LL;
        goto LABEL_16;
      }
      wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
    }
    v6 = 0;
    goto LABEL_19;
  }
  v7 = 2889LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ViewInfo);
LABEL_19:
  if ( v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  NotesManagerTelemetry::ShowNote::~ShowNote((NotesManagerTelemetry::ShowNote *)v16);
  return v6;
}
