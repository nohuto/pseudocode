/*
 * XREFs of ?_CheckLockScreenCapable@CLockScreenStatics@@AAEJPBG@Z @ 0x102C60ED
 * Callers:
 *     ?_GetAccessStatus@CLockScreenStatics@@AAEJPBGPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C625C (-_GetAccessStatus@CLockScreenStatics@@AAEJPBGPAW4BackgroundAccessStatus@Background@ApplicationMo.c)
 *     ?_RemoveAccess@CLockScreenStatics@@AAEJPBG@Z @ 0x102C62F5 (-_RemoveAccess@CLockScreenStatics@@AAEJPBG@Z.c)
 *     ?_RequestAccessAsync@CLockScreenStatics@@AAEJPBGPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C6372 (-_RequestAccessAsync@CLockScreenStatics@@AAEJPBGPAPAU-$IAsyncOperation@W4BackgroundAccessStatus@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     ?IsRunningInImmersiveSimulator@@YG_NXZ @ 0x102C3B84 (-IsRunningInImmersiveSimulator@@YG_NXZ.c)
 */

HRESULT __thiscall CLockScreenStatics::_CheckLockScreenCapable(CLockScreenStatics *this, const unsigned __int16 *a2)
{
  HRESULT v2; // esi
  HINSTANCE v4; // [esp+0h] [ebp-Ch]
  unsigned int v5; // [esp+4h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  v2 = -2147024846;
  if ( IsRunningInImmersiveSimulator() )
  {
    OriginateErrorWithResourceString(&_ImageBase, -2147024846, 0x291Bu, v4, v5);
  }
  else
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v2 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *, unsigned int *))(*(_DWORD *)ppv + 44))(
             *(_DWORD *)(*(_DWORD *)ppv + 44),
             ppv,
             a2,
             &v5);
      if ( v2 >= 0 && !v5 )
      {
        v2 = -2147467259;
        OriginateErrorWithResourceString(&_ImageBase, -2147467259, 0x2918u, v4, 0);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  return v2;
}
