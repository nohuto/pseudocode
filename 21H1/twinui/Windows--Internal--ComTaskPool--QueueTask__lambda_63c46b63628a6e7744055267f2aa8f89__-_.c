/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_63c46b63628a6e7744055267f2aa8f89__&_ @ 0x101428B5
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x102D30FB (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AAEJPAUIApplicationFrameWra.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C16E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89__&___lambda_63c46b63628a6e7744055267f2aa8f89__&_ @ 0x101426E1 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_63c46b63628a6.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_63c46b63628a6e7744055267f2aa8f89____(
        int a1,
        int a2,
        int a3,
        int *a4)
{
  int v4; // ebx
  int **v6; // eax
  int *v7; // esi
  int *v8; // eax
  int v9; // edi
  int *v11; // [esp+Ch] [ebp-4h] BYREF

  v4 = dword_10440B10;
  v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_63c46b63628a6e7744055267f2aa8f89______lambda_63c46b63628a6e7744055267f2aa8f89____(
         &v11,
         a4);
  v7 = *v6;
  *v6 = 0;
  v8 = v11;
  if ( v11 )
  {
    v11 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
  }
  v9 = SHTaskPoolQueueTask(3, a2, v4, 0, v7, 0);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, int *))(*v7 + 8))(*(_DWORD *)(*v7 + 8), v7);
  return v9;
}
