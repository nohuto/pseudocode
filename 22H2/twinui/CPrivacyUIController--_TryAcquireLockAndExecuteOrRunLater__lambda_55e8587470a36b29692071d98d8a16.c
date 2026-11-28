/*
 * XREFs of CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_55e8587470a36b29692071d98d8a16b9___ @ 0x1803EDEF4
 * Callers:
 *     ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1803EE980 (-OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084E34 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180147224 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     ?InternalAddRef@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEBAXXZ @ 0x1803E7DFC (-InternalAddRef@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803E7E1C (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c5863a8b78fc5dc3cad4c6b8aa19a1f2___ @ 0x1803EDC10 (Windows--Internal--ComTaskPool--QueueTask__lambda_c5863a8b78fc5dc3cad4c6b8aa19a1f2___.c)
 *     _lambda_55e8587470a36b29692071d98d8a16b9_::operator() @ 0x1803EE438 (_lambda_55e8587470a36b29692071d98d8a16b9_--operator().c)
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_55e8587470a36b29692071d98d8a16b9___(
        __int64 a1,
        __int128 *a2)
{
  unsigned int v4; // esi
  volatile int *v5; // rdx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rcx
  volatile int *v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+28h] [rbp-30h]
  volatile int *v12; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v13 = (RTL_SRWLOCK *)((a1 + 96) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)(a1 + 96)) != 0));
  if ( v13 )
  {
    lambda_55e8587470a36b29692071d98d8a16b9_::operator()(a2);
  }
  else
  {
    v12 = (volatile int *)a1;
    if ( a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>::InternalAddRef(
        a1,
        v5);
    v10 = (volatile int *)a1;
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalAddRef((__int64 *)&v10, v5);
    v6 = *(_DWORD *)(a1 + 192);
    v11 = *a2;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_c5863a8b78fc5dc3cad4c6b8aa19a1f2___(v8, v7, v6, (char *)&v10);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v10);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v12);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  return v4;
}
