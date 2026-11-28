/*
 * XREFs of ?_SetAsAlarmApp@CAddToLockScreenOperation@@AAEJH@Z @ 0x102C4BAD
 * Callers:
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C4785 (-SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsAOAC@@YG_NXZ @ 0x102C46B1 (-IsAOAC@@YG_NXZ.c)
 *     ?_ShowContentionDialog@CAddToLockScreenOperation@@AAEJPBGPAH@Z @ 0x102C4CF6 (-_ShowContentionDialog@CAddToLockScreenOperation@@AAEJPBGPAH@Z.c)
 */

HRESULT __thiscall CAddToLockScreenOperation::_SetAsAlarmApp(const unsigned __int16 **this, int a2)
{
  int v3; // edi
  HRESULT v4; // esi
  int v6; // [esp+Ch] [ebp-8h] BYREF
  LPVOID ppv; // [esp+10h] [ebp-4h] BYREF

  ppv = 0;
  v3 = 1;
  v6 = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v4 = CAddToLockScreenOperation::_ShowContentionDialog((CAddToLockScreenOperation *)this, this[4], &v6);
      if ( v4 < 0 )
        goto LABEL_10;
      v3 = v6;
      if ( !v6 )
        this[2] = 0;
    }
    else
    {
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, const unsigned __int16 *, int, _DWORD))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             2,
             0,
             this[4],
             -1,
             0);
    }
    if ( v4 >= 0 && v3 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *))(*(_DWORD *)ppv + 20))(
             *(_DWORD *)(*(_DWORD *)ppv + 20),
             ppv,
             this[4]);
      this[2] = (const unsigned __int16 *)((IsAOAC() == 0) + 1);
    }
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
