/*
 * XREFs of ?_SetConsentShownFlag@CAddToLockScreenOperation@@AAEJH@Z @ 0x102C4C6E
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C43B2 (-AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@Applicatio.c)
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C4785 (-SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __thiscall CAddToLockScreenOperation::_SetConsentShownFlag(CAddToLockScreenOperation *this, int a2)
{
  HRESULT v3; // esi
  int v5; // [esp-8h] [ebp-14h]
  LPVOID ppv; // [esp+8h] [ebp-4h] BYREF

  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(&CLSID_ApplicationTileInformation, 0, 1u, &_GUID_9d5d5448_27d3_4e2f_b0d2_9c5c1718b0d5, &ppv);
  if ( v3 >= 0 )
  {
    v5 = a2 != 0 ? 512 : 16;
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, int, int))(*(_DWORD *)ppv + 20))(
           *(_DWORD *)(*(_DWORD *)ppv + 20),
           ppv,
           *((_DWORD *)this + 4),
           0,
           v5,
           v5);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 60))(*(_DWORD *)(*(_DWORD *)ppv + 60), ppv);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
