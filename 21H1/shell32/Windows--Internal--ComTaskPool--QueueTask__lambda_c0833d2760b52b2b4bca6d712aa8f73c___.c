/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_c0833d2760b52b2b4bca6d712aa8f73c___ @ 0x699A631E
 * Callers:
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x69D0AD49 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAEJW4BANNER_NOTIFICATION_EVENT@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69968D30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c0833d2760b52b2b4bca6d712aa8f73c_____lambda_c0833d2760b52b2b4bca6d712aa8f73c___ @ 0x699A62D2 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c0833d2760b52.c)
 */

int __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_c0833d2760b52b2b4bca6d712aa8f73c___(
        int a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  int *v5; // eax
  int v6; // esi
  int v7; // edi
  int v9; // [esp-4h] [ebp-14h]
  int v10; // [esp+Ch] [ebp-4h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c0833d2760b52b2b4bca6d712aa8f73c_____lambda_c0833d2760b52b2b4bca6d712aa8f73c___(
         &v10,
         a4);
  v6 = *v5;
  *v5 = 0;
  if ( v10 )
  {
    v9 = v10;
    v10 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v9);
  }
  v7 = SHTaskPoolQueueTask(1, a2, a3, 0, v6, 0);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v7;
}
