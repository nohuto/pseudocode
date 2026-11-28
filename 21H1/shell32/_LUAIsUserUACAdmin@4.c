/*
 * XREFs of _LUAIsUserUACAdmin@4 @ 0x69CF33E8
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z @ 0x6995A8FB (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AAEHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     _LUAIsElevatedToken@12 @ 0x69927F8E (_LUAIsElevatedToken@12.c)
 *     _OpenProcessToken@12 @ 0x6997CFE0 (_OpenProcessToken@12.c)
 *     _GetTokenInformation@20 @ 0x6997CFE6 (_GetTokenInformation@20.c)
 *     ?_LUAIsTokenAdmin@@YGHPAX@Z @ 0x69CF32A4 (-_LUAIsTokenAdmin@@YGHPAX@Z.c)
 */

DWORD __thiscall LUAIsUserUACAdmin(BOOL *this)
{
  HANDLE CurrentProcess; // eax
  NTSTATUS v3; // esi
  BOOL v4; // eax
  void *v6; // [esp-4h] [ebp-18h]
  DWORD ReturnLength; // [esp+8h] [ebp-Ch] BYREF
  void *TokenInformation; // [esp+Ch] [ebp-8h] BYREF
  HANDLE TokenHandle; // [esp+10h] [ebp-4h] BYREF

  *this = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 0xAu, &TokenHandle) )
  {
    v3 = LUAIsElevatedToken(TokenHandle, &TokenInformation, &ReturnLength);
    if ( v3 >= 0 )
    {
      if ( TokenInformation )
      {
        *this = _LUAIsTokenAdmin(TokenHandle);
      }
      else
      {
        ReturnLength = 4;
        if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 4u, &ReturnLength)
          && TokenInformation )
        {
          v4 = _LUAIsTokenAdmin(TokenInformation);
          v6 = TokenInformation;
          *this = v4;
          CloseHandle(v6);
        }
      }
    }
    CloseHandle(TokenHandle);
  }
  else if ( (int)GetLastError() > 0 )
  {
    return (unsigned __int16)GetLastError() | 0xC0070000;
  }
  else
  {
    return GetLastError();
  }
  return v3;
}
