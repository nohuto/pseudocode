/*
 * XREFs of ?_HandleCrashRecovery@CApplicationTargetingTracker@@AAEXXZ @ 0x100F7A61
 * Callers:
 *     ?PerformDelayedInitialization@CApplicationTargetingTracker@@UAGJXZ @ 0x100F7A20 (-PerformDelayedInitialization@CApplicationTargetingTracker@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveApplication@@@Z @ 0x100AC021 (-_QueueNotification@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveAp.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CG_NK@Z @ 0x100F7A36 (-_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CG_NK@Z.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100F7A42 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

void __thiscall CApplicationTargetingTracker::_HandleCrashRecovery(CApplicationTargetingTracker *this)
{
  int v1; // ebx
  void **v3; // eax
  void *v4; // esi
  int v5; // eax
  void **v6; // eax
  bool IsValidZBIDTarget; // al
  void *v8; // [esp+Ch] [ebp-18h] BYREF
  void *v9; // [esp+10h] [ebp-14h] BYREF
  void *ppvOut; // [esp+14h] [ebp-10h] BYREF
  void *v11; // [esp+18h] [ebp-Ch] BYREF
  int v12; // [esp+1Ch] [ebp-8h] BYREF
  char v13; // [esp+23h] [ebp-1h]

  v1 = 0;
  v12 = 0;
  ppvOut = 0;
  v11 = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  v3 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this, &v8);
  if ( IUnknown_QueryService(
         (IUnknown *)*v3,
         &IID_IImmersiveApplicationManager,
         &_GUID_bf63999f_7411_40da_861c_df72c0ffee84,
         &ppvOut) < 0
    || (v4 = ppvOut,
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12),
        v5 = (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v4 + 16))(
               *(_DWORD *)(*(_DWORD *)v4 + 16),
               v4,
               &v12),
        v13 = 1,
        v5 < 0) )
  {
    v13 = 0;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v8);
  if ( v13 )
  {
    v1 = 1;
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
    v6 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this, &v8);
    if ( IUnknown_QueryService((IUnknown *)*v6, &IID_IActiveZBand, &_GUID_d97a25b9_e3df_444c_afc6_2d12c0ffee84, &v11) < 0
      || (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v11 + 12))(
           *(_DWORD *)(*(_DWORD *)v11 + 12),
           v11,
           &v9) < 0
      || (IsValidZBIDTarget = CApplicationTargetingTracker::_s_IsValidZBIDTarget(v9), v13 = 1, !IsValidZBIDTarget) )
    {
      v13 = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v8);
    if ( v13 && v9 == (void *)1 )
      v1 = 2;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 28);
  *((_DWORD *)this + 29) = v1;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((int *)this + 30, &v12);
  CApplicationTargetingTracker::_QueueNotification(this, v1, v12);
  if ( this != (CApplicationTargetingTracker *)-112 )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 28);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppvOut);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
}
