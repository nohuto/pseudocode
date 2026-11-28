/*
 * XREFs of ?GetUILanguage@@YGJPAPAG@Z @ 0x103DFDD7
 * Callers:
 *     ?StoreItemInHistory@@YGJPAUIShellItem@@@Z @ 0x103DFF28 (-StoreItemInHistory@@YGJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall GetUILanguage(_DWORD *this)
{
  HRESULT v2; // esi
  LPVOID v3; // edi
  int v4; // esi
  int v5; // eax
  int v7; // [esp+Ch] [ebp-14h] BYREF
  int v8; // [esp+10h] [ebp-10h]
  int v9; // [esp+14h] [ebp-Ch]
  LPVOID ppv; // [esp+18h] [ebp-8h] BYREF
  int v11; // [esp+1Ch] [ebp-4h] BYREF

  *this = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(
         &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0,
         4u,
         &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  if ( v2 >= 0 )
  {
    v11 = 0;
    v3 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v3 + 12))(
           *(_DWORD *)(*(_DWORD *)v3 + 12),
           v3,
           &IID_IConnectedSearchSettingsManager,
           &_GUID_9a1ebed9_a7d8_4caa_a809_155fdb12b22d,
           &v11);
    if ( v2 >= 0 )
    {
      v4 = v11;
      v7 = 0;
      v8 = 0;
      v9 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
      v8 = -1;
      v9 = -1;
      v2 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v4 + 16))(*(_DWORD *)(*(_DWORD *)v4 + 16), v4, &v7);
      if ( v2 >= 0 )
      {
        v5 = v7;
        v7 = 0;
        v9 = 0;
        v8 = 0;
        *this = v5;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v2;
}
