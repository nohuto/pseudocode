/*
 * XREFs of ?_IsWindowPresentedInGlom@CProjectionManager@@CG_NPAUHWND__@@PAUIImmersiveApplication@@@Z @ 0x10344181
 * Callers:
 *     ?_CalculateGlomFlags@CProjectionManager@@AAEJPAUHWND__@@PAPAUIImmersiveApplication@@PAW4GlomFlags@1@@Z @ 0x103423CA (-_CalculateGlomFlags@CProjectionManager@@AAEJPAUHWND__@@PAPAUIImmersiveApplication@@PAW4GlomFlag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __fastcall CProjectionManager::_IsWindowPresentedInGlom(int a1, int a2)
{
  bool v2; // bl
  CEnumerableObjectCollection *v4; // edi
  int v6; // [esp+Ch] [ebp-10h] BYREF
  int v7; // [esp+10h] [ebp-Ch]
  CEnumerableObjectCollection *v8; // [esp+14h] [ebp-8h] BYREF
  int v9; // [esp+18h] [ebp-4h] BYREF

  v7 = a1;
  v2 = 0;
  v8 = 0;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v8);
  if ( (*(int (__thiscall **)(_DWORD, int, int, GUID *, CEnumerableObjectCollection **))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         1,
         &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v8) >= 0 )
  {
    v4 = v8;
    v9 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    if ( (*(int (__thiscall **)(_DWORD, CEnumerableObjectCollection *, _DWORD, GUID *, int *))(*(_DWORD *)v4 + 16))(
           *(_DWORD *)(*(_DWORD *)v4 + 16),
           v4,
           0,
           &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v9) >= 0
      && (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v9 + 16))(*(_DWORD *)(*(_DWORD *)v9 + 16), v9, &v6) >= 0 )
    {
      v2 = v6 == v7;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v8);
  return v2;
}
