/*
 * XREFs of ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x18033FBC8
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180028A70 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18033FC90 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPlaybackManager::UnregisterApplicationNotification(
        CPlaybackManager *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 56) )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v4);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveApplicationNotificationService,
           &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
           &v4) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, *((unsigned int *)this + 56));
      *((_DWORD *)this + 56) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v4);
  }
}
