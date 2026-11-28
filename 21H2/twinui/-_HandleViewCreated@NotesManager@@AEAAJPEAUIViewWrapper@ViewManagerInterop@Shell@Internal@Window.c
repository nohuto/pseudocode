/*
 * XREFs of ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E691C
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E8220 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180052198 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x1802C7078 (wil--ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802CAE74 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CC050 (--1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x1802D18E0 (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802D4A6C (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z @ 0x1802D90C4 (-Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z.c)
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x1802E4838 (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E529C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EB4B0 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EB648 (-_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shel.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_HandleViewCreated(NotesManager *this, struct IUnknown *a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rdi
  __int64 i; // r15
  __int64 v6; // r12
  __int64 v7; // rdi
  int FrameWrapper; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int ViewCount; // eax
  int started; // eax
  struct IApplicationFrameWrapper *v14; // [rsp+28h] [rbp-E0h] BYREF
  struct IUnknown *v15; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-D0h]
  struct tagRECT si128; // [rsp+40h] [rbp-C8h] BYREF
  struct IApplicationFrameWrapper **v18; // [rsp+50h] [rbp-B8h]
  bool v19; // [rsp+58h] [rbp-B0h]
  _QWORD v20[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v16 = -2LL;
  v15 = a2;
  v3 = (RTL_SRWLOCK *)((char *)this + 352);
  v14 = (NotesManager *)((char *)this + 352);
  AcquireSRWLockShared((PSRWLOCK)this + 44);
  v4 = *((_QWORD *)this + 47);
  for ( i = *((_QWORD *)this + 46);
        i != v4 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)i + 24LL), v15);
        i += 16LL )
  {
    ;
  }
  v6 = *((_QWORD *)this + 47);
  v7 = *((_QWORD *)this + 46);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  if ( i == v6 )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v20,
      (__int64)"ViewCreatedActivity");
    v20[0] = &NotesManagerTelemetry::ViewCreatedActivity::`vftable';
    NotesManagerTelemetry::ViewCreatedActivity::StartActivity((NotesManagerTelemetry::ViewCreatedActivity *)v20);
    v14 = 0LL;
    si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    FrameWrapper = NotesManager::_GetFrameWrapper(this, &si128, v7 == v6, &v14);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3596LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)FrameWrapper);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
      NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)v20);
      return v9;
    }
    FrameWrapper = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, struct IUnknown *))(*(_QWORD *)v14 + 104LL))(
                     v14,
                     v15);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3598LL;
      goto LABEL_18;
    }
    FrameWrapper = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *))(*(_QWORD *)v14 + 96LL))(v14);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3599LL;
      goto LABEL_18;
    }
    *(_QWORD *)&si128.left = this;
    *(_QWORD *)&si128.right = &v15;
    v18 = &v14;
    v19 = v7 == v6;
    FrameWrapper = wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___((__int64)&si128);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3613LL;
      goto LABEL_18;
    }
    ViewCount = NotesManager::_GetViewCount((RTL_SRWLOCK *)this);
    NotesManagerTelemetry::ViewCreatedActivity::Stop(
      (NotesManagerTelemetry::ViewCreatedActivity *)v20,
      ViewCount - 1,
      *((_BYTE *)this + 256));
    FrameWrapper = anonymous_namespace_::SetOwnerForFrameWrapper(&v14, *((HWND *)this + 26));
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3617LL;
      goto LABEL_18;
    }
    if ( v7 == v6 )
    {
      started = NotesManager::_StartDisableActivationTimeoutTimer(
                  this,
                  (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v15);
      if ( started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE2D,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)started);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)v20);
  }
  return NotesManager::_ShowViewAsync(this, v15);
}
