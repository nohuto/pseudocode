/*
 * XREFs of __CreateInstanceInProcess@20 @ 0x103CFBD6
 * Callers:
 *     _CoCreateInstanceWithRestrictedToken@12 @ 0x103CFB8E (_CoCreateInstanceWithRestrictedToken@12.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _CloseHandle@4 @ 0x10126BE8 (_CloseHandle@4.c)
 *     _CoCreateInstance@20 @ 0x10126C8E (_CoCreateInstance@20.c)
 *     _WaitForMultipleObjectsEx@20 @ 0x10127CF5 (_WaitForMultipleObjectsEx@20.c)
 *     ?_ImpersonateProcessToken@@YGJPAXPAPAX@Z @ 0x103CF973 (-_ImpersonateProcessToken@@YGJPAXPAPAX@Z.c)
 */

int __fastcall _CreateInstanceInProcess(void *a1, void *a2, int a3, int a4, _DWORD *a5)
{
  int v6; // esi
  HANDLE v7; // edi
  HANDLE Handles[2]; // [esp+Ch] [ebp-10h] BYREF
  HANDLE Token; // [esp+14h] [ebp-8h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-4h] BYREF

  Handles[0] = a2;
  *a5 = 0;
  Handles[1] = a1;
  if ( WaitForMultipleObjectsEx(2u, Handles, 0, 0x7530u, 0) )
    return -2147467259;
  v6 = _ImpersonateProcessToken(a1, &Token);
  if ( v6 >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    v6 = CoCreateInstance(
           &CLSID_CreateObjectLocalServer,
           0,
           0x100004u,
           &_GUID_75121952_e0d0_43e5_9380_1d80483acf72,
           &ppv);
    if ( v6 >= 0 )
      v6 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, _DWORD, GUID *, _DWORD *))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             &CLSID_ImageSanitizationValidator,
             0,
             &_GUID_3a05b5ea_527e_4c9b_ba53_58aca78d0b56,
             a5);
    v7 = Token;
    SetThreadToken(0, Token);
    if ( v7 )
      CloseHandle(v7);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  return v6;
}
