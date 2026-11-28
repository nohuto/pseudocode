/*
 * XREFs of ?IsBackgroundAccessAllowed@CApplicationPreLaunch@@AAEXPBGPAK@Z @ 0x100B13DC
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z @ 0x100B1716 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AAEJPBGPA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _SHGetUserSid@8 @ 0x100B14C1 (_SHGetUserSid@8.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CApplicationPreLaunch::IsBackgroundAccessAllowed(
        CApplicationPreLaunch *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  LPVOID v3; // edi
  int v4; // [esp+Ch] [ebp-18h] BYREF
  int v5; // [esp+10h] [ebp-14h]
  int v6; // [esp+14h] [ebp-10h]
  _BYTE v7[4]; // [esp+18h] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-8h] BYREF
  int v9; // [esp+20h] [ebp-4h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  *a3 = 1;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v4);
  v5 = -1;
  v6 = -1;
  if ( SHGetUserSid() >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    if ( CoGetClassObject(
           &_GUID_38142214_ed63_4965_9214_1bbc06e130e9,
           1u,
           0,
           &_GUID_8e1bbbb9_b3d5_430d_b276_d0e7454caab2,
           &ppv) >= 0 )
    {
      v3 = ppv;
      v9 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
      if ( (*(int (__thiscall **)(_DWORD, LPVOID, ULONG, _DWORD, GUID *, int *))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v3,
             NtCurrentPeb()->TlsExpansionBitmapBits[1],
             0,
             &_GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b,
             &v9) >= 0
        && (*(int (__thiscall **)(_DWORD, int, int, const unsigned __int16 *, _BYTE *))(*(_DWORD *)v9 + 32))(
             *(_DWORD *)(*(_DWORD *)v9 + 32),
             v9,
             v4,
             a2,
             v7) >= 0
        && (v7[0] & 1) != 0 )
      {
        *a3 = 0;
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v4);
}
