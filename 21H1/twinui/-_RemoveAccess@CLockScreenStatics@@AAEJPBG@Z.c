/*
 * XREFs of ?_RemoveAccess@CLockScreenStatics@@AAEJPBG@Z @ 0x102C62F5
 * Callers:
 *     ?RemoveAccess@CLockScreenStatics@@UAGJXZ @ 0x102C5C70 (-RemoveAccess@CLockScreenStatics@@UAGJXZ.c)
 *     ?RemoveAccessForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@@Z @ 0x102C5CA0 (-RemoveAccessForApplication@CLockScreenStatics@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AAEJPBG@Z @ 0x102C60ED (-_CheckLockScreenCapable@CLockScreenStatics@@AAEJPBG@Z.c)
 */

HRESULT __thiscall CLockScreenStatics::_RemoveAccess(CLockScreenStatics *this, unsigned __int16 *a2)
{
  HRESULT v2; // esi
  int v3; // eax
  HINSTANCE v5; // [esp+0h] [ebp-8h]
  LPVOID ppv; // [esp+4h] [ebp-4h] BYREF

  v2 = CLockScreenStatics::_CheckLockScreenCapable(this, a2);
  if ( v2 >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v2 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
    if ( v2 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned __int16 *, _DWORD))(*(_DWORD *)ppv + 24))(
             *(_DWORD *)(*(_DWORD *)ppv + 24),
             ppv,
             a2,
             0);
      v2 = v3;
      if ( v3 < 0 )
        OriginateErrorWithResourceString(&_ImageBase, v3, 0x291Au, v5, (unsigned int)ppv);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  return v2;
}
