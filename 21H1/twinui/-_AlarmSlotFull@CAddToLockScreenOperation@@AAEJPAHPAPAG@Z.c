/*
 * XREFs of ?_AlarmSlotFull@CAddToLockScreenOperation@@AAEJPAHPAPAG@Z @ 0x102C499C
 * Callers:
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C4785 (-SetAsAlarm@CAddToLockScreenOperation@@QAEJPAW4AlarmAccessStatus@Background@ApplicationModel@Win.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AAEJPAGPAPAG@Z @ 0x102C4A7F (-_GetDisplayName@CAddToLockScreenOperation@@AAEJPAGPAPAG@Z.c)
 *     ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8 (-FreeRegisteredAppsList@@YGXPAPAPAGI@Z.c)
 */

HRESULT __thiscall CAddToLockScreenOperation::_AlarmSlotFull(
        CAddToLockScreenOperation *this,
        int *a2,
        unsigned __int16 **a3)
{
  int *v3; // ebx
  HRESULT v4; // edi
  CAddToLockScreenOperation *v5; // ecx
  unsigned int v6; // edx
  int DisplayName; // eax
  unsigned int v8; // esi
  unsigned __int16 ***v10; // [esp+0h] [ebp-1Ch]
  unsigned int v11; // [esp+4h] [ebp-18h]
  int v12; // [esp+Ch] [ebp-10h] BYREF
  unsigned int v13; // [esp+10h] [ebp-Ch] BYREF
  int v14; // [esp+14h] [ebp-8h]
  LPVOID ppv; // [esp+18h] [ebp-4h] BYREF

  v3 = a2;
  *a2 = 0;
  *a3 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v4 = CoCreateInstance(&CLSID_LockScreenApplicationManager, 0, 1u, &_GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int *))(*(_DWORD *)ppv + 60))(*(_DWORD *)(*(_DWORD *)ppv + 60), ppv, a2);
    if ( *a2 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int, _DWORD, _DWORD, int *, _DWORD, unsigned int *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             16,
             0,
             0,
             &v12,
             0,
             &v13);
      if ( v4 >= 0 )
      {
        v6 = v13;
        DisplayName = -2147467259;
        v8 = 0;
        v14 = -2147467259;
        if ( v13 )
        {
          do
          {
            if ( DisplayName >= 0 )
              break;
            if ( *(_DWORD *)(v12 + 4 * v8) )
            {
              DisplayName = CAddToLockScreenOperation::_GetDisplayName(v5, *(PCWSTR *)(v12 + 4 * v8), a3);
              v6 = v13;
              v14 = DisplayName;
            }
            else
            {
              DisplayName = v14;
            }
            ++v8;
          }
          while ( v8 < v6 );
          v3 = a2;
        }
        FreeRegisteredAppsList(v10, v11);
        if ( v14 < 0 )
          *v3 = 0;
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
