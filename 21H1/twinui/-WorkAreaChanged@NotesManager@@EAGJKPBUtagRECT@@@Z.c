/*
 * XREFs of ?WorkAreaChanged@NotesManager@@EAGJKPBUtagRECT@@@Z @ 0x102F06B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E47A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100E47A0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3f178a8dfdfaeaf2ce80c0815ed0100b___ @ 0x101445A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_3f178a8dfdfaeaf2ce80c0815ed0100b___.c)
 *     _lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_::_lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_ @ 0x10144813 (_lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_--_lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_.c)
 *     ??1?$ComPtr@VNotesManager@@@WRL@Microsoft@@QAE@XZ @ 0x101448C6 (--1-$ComPtr@VNotesManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IAEKXZ @ 0x102E236D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_102E236D.c)
 *     ?_GetViewCount@NotesManager@@AAEKXZ @ 0x102F39FC (-_GetViewCount@NotesManager@@AAEKXZ.c)
 */

int __userpurge NotesManager::WorkAreaChanged@<eax>(
        void *a1@<ebx>,
        NotesManager *this,
        unsigned int a3,
        const struct tagRECT *a4)
{
  volatile signed __int32 *v4; // esi
  int *v5; // eax
  int v6; // ecx
  void *v7; // edi
  unsigned int v9; // [esp-4h] [ebp-28h]
  const char *v10; // [esp+0h] [ebp-24h]
  const char *v11; // [esp+4h] [ebp-20h]
  int v12; // [esp+8h] [ebp-1Ch] BYREF
  unsigned int v13[5]; // [esp+Ch] [ebp-18h] BYREF
  void *retaddr; // [esp+28h] [ebp+4h]

  if ( !*((_BYTE *)this + 280) )
  {
    v9 = (unsigned int)a1;
    if ( *((_DWORD *)this + 5)
      && !SetWindowPos(*((HWND *)this + 5), 0, a4->left, a4->top, a4->right - a4->left, a4->bottom - a4->top, 0x4014u) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        a1,
        (unsigned int)v10,
        v11);
    }
    v4 = (volatile signed __int32 *)((char *)this - 84);
    if ( NotesManager::_GetViewCount((NotesManager *)((char *)this - 84)) > 1 )
    {
      v12 = (int)this - 84;
      if ( this != (NotesManager *)84 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::InternalAddRef(v4);
      v5 = lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_::_lambda_3f178a8dfdfaeaf2ce80c0815ed0100b_(
             (int *)v13,
             &v12,
             &a4->left);
      v7 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_3f178a8dfdfaeaf2ce80c0815ed0100b___(v6, v5);
      Microsoft::WRL::ComPtr<NotesManager>::~ComPtr<NotesManager>(v13);
      if ( (int)v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v7,
          v9,
          v10,
          (int)v11);
      if ( this != (NotesManager *)84 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release((int)v4);
    }
  }
  return 0;
}
