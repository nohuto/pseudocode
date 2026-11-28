/*
 * XREFs of ?_RemoveFromLockScreen@CAddToLockScreenOperation@@AAEJXZ @ 0x102C4B51
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C43B2 (-AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@Applicatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CAddToLockScreenOperation::_RemoveFromLockScreen(CAddToLockScreenOperation *this)
{
  HRESULT v2; // esi
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v2 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           *((_DWORD *)this + 4),
           0);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v2;
}
