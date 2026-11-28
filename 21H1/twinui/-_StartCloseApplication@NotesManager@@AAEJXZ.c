/*
 * XREFs of ?_StartCloseApplication@NotesManager@@AAEJXZ @ 0x102F9ECC
 * Callers:
 *     ?_DismissViewForFrame@NotesManager@@AAEJPAUIApplicationFrame@@@Z @ 0x102F1C58 (-_DismissViewForFrame@NotesManager@@AAEJPAUIApplicationFrame@@@Z.c)
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBF60 (-s_TopWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E47A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_100E47A0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_eb371bee6ac8eeb0b0e6389e33900e18___ @ 0x1014474E (Windows--Internal--ComTaskPool--QueueTask__lambda_eb371bee6ac8eeb0b0e6389e33900e18___.c)
 *     _lambda_eb371bee6ac8eeb0b0e6389e33900e18_::_lambda_eb371bee6ac8eeb0b0e6389e33900e18_ @ 0x10144843 (_lambda_eb371bee6ac8eeb0b0e6389e33900e18_--_lambda_eb371bee6ac8eeb0b0e6389e33900e18_.c)
 *     ??1?$ComPtr@VNotesManager@@@WRL@Microsoft@@QAE@XZ @ 0x101448C6 (--1-$ComPtr@VNotesManager@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IAEKXZ @ 0x102E236D (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_102E236D.c)
 */

void *__thiscall NotesManager::_StartCloseApplication(NotesManager *this)
{
  int *v2; // eax
  int v3; // ecx
  void *v4; // edi
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h] BYREF
  NotesManager *v9; // [esp+Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  v9 = this;
  if ( this )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::InternalAddRef((volatile signed __int32 *)this);
  v2 = lambda_eb371bee6ac8eeb0b0e6389e33900e18_::_lambda_eb371bee6ac8eeb0b0e6389e33900e18_(&v8, (int *)&v9);
  v4 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_eb371bee6ac8eeb0b0e6389e33900e18___(v3, v2);
  Microsoft::WRL::ComPtr<NotesManager>::~ComPtr<NotesManager>((unsigned int *)&v8);
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4,
      v6,
      v7,
      v8);
  if ( this )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release((int)this);
  return v4;
}
