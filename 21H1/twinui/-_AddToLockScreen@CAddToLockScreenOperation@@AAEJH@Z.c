/*
 * XREFs of ?_AddToLockScreen@CAddToLockScreenOperation@@AAEJH@Z @ 0x102C48D6
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x102C43B2 (-AddToLockScreen@CAddToLockScreenOperation@@QAEJPAW4BackgroundAccessStatus@Background@Applicatio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_ShowContentionDialog@CAddToLockScreenOperation@@AAEJPBGPAH@Z @ 0x102C4CF6 (-_ShowContentionDialog@CAddToLockScreenOperation@@AAEJPBGPAH@Z.c)
 */

HRESULT __thiscall CAddToLockScreenOperation::_AddToLockScreen(const unsigned __int16 **this, int a2)
{
  int v3; // ebx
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
        goto LABEL_11;
      v3 = v6;
      if ( !v6 )
        this[1] = 0;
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
    if ( v4 >= 0 )
    {
      if ( v3 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, const unsigned __int16 *, int *))(*(_DWORD *)ppv + 48))(
               *(_DWORD *)(*(_DWORD *)ppv + 48),
               ppv,
               0,
               this[4],
               &v6);
        if ( v4 >= 0 )
          this[1] = (const unsigned __int16 *)((v6 == 0) + 1);
      }
    }
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v4;
}
