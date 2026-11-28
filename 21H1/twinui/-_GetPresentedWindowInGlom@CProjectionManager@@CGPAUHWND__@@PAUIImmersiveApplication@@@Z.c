/*
 * XREFs of ?_GetPresentedWindowInGlom@CProjectionManager@@CGPAUHWND__@@PAUIImmersiveApplication@@@Z @ 0x10344026
 * Callers:
 *     ?_RecoverProjectionAppList@CProjectionManager@@AAEXXZ @ 0x1011BCA3 (-_RecoverProjectionAppList@CProjectionManager@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CProjectionManager::_GetPresentedWindowInGlom(void *this)
{
  CEnumerableObjectCollection *v2; // edi
  int v3; // esi
  int v5; // [esp+Ch] [ebp-Ch] BYREF
  CEnumerableObjectCollection *v6; // [esp+10h] [ebp-8h] BYREF
  int v7; // [esp+14h] [ebp-4h] BYREF

  v5 = 0;
  v6 = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v6);
  if ( (*(int (__thiscall **)(_DWORD, void *, int, GUID *, CEnumerableObjectCollection **))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         1,
         &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v6) >= 0 )
  {
    v2 = v6;
    v7 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
    if ( (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, _DWORD, GUID *, int *))(*(_DWORD *)v2 + 16))(
           *(_DWORD *)(*(_DWORD *)v2 + 16),
           v2,
           0,
           &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v7) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v7 + 16))(*(_DWORD *)(*(_DWORD *)v7 + 16), v7, &v5);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  }
  v3 = v5;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v6);
  return v3;
}
