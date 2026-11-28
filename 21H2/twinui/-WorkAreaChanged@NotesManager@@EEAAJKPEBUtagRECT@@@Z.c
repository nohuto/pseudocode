/*
 * XREFs of ?WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z @ 0x1802E1FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008CFB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_18008CFB0.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_aea6fc1cc27d737a4930ae3dea36f76f___ @ 0x1800C9928 (Windows--Internal--ComTaskPool--QueueTask__lambda_aea6fc1cc27d737a4930ae3dea36f76f___.c)
 *     _lambda_aea6fc1cc27d737a4930ae3dea36f76f_::_lambda_aea6fc1cc27d737a4930ae3dea36f76f_ @ 0x1800C99DC (_lambda_aea6fc1cc27d737a4930ae3dea36f76f_--_lambda_aea6fc1cc27d737a4930ae3dea36f76f_.c)
 *     _lambda_aea6fc1cc27d737a4930ae3dea36f76f_::__lambda_aea6fc1cc27d737a4930ae3dea36f76f_ @ 0x1800C9B20 (_lambda_aea6fc1cc27d737a4930ae3dea36f76f_--__lambda_aea6fc1cc27d737a4930ae3dea36f76f_.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017FF44 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802CEB30 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802CEB30.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E529C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

__int64 __fastcall NotesManager::WorkAreaChanged(NotesManager *this, __int64 a2, struct tagRECT *a3)
{
  HWND v5; // rcx
  const char *v6; // r9
  NotesManager *v7; // rbx
  volatile int *v8; // rdx
  char *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // edi
  volatile int *v14; // rdx
  volatile int *v15; // rdx
  NotesManager *v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18[3]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*((_BYTE *)this + 512) )
  {
    v5 = (HWND)*((_QWORD *)this + 4);
    if ( v5 && !SetWindowPos(v5, 0LL, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 0x4014u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xCE4,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6);
    v7 = (NotesManager *)((char *)this - 168);
    if ( NotesManager::_GetViewCount(v7) > 1 )
    {
      v17 = v7;
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::InternalAddRef(
          (__int64)v7,
          v8);
      v9 = (char *)lambda_aea6fc1cc27d737a4930ae3dea36f76f_::_lambda_aea6fc1cc27d737a4930ae3dea36f76f_(
                     (__int64)v18,
                     (volatile int *)&v17,
                     a3);
      v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_aea6fc1cc27d737a4930ae3dea36f76f___(v11, v10, v12, v9);
      lambda_aea6fc1cc27d737a4930ae3dea36f76f_::__lambda_aea6fc1cc27d737a4930ae3dea36f76f_(v18, v14);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xCF3,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v13);
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release(
          (__int64)v7,
          v15);
    }
  }
  return 0LL;
}
