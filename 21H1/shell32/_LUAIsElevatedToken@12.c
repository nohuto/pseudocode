/*
 * XREFs of _LUAIsElevatedToken@12 @ 0x69927F8E
 * Callers:
 *     _LUAIsElevatedTokenEx@24 @ 0x69927E26 (_LUAIsElevatedTokenEx@24.c)
 *     _LUAGetUserType@8 @ 0x69CF330E (_LUAGetUserType@8.c)
 *     _LUAIsUserUACAdmin@4 @ 0x69CF33E8 (_LUAIsUserUACAdmin@4.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall LUAIsElevatedToken(HANDLE TokenHandle, _DWORD *a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  ULONG ReturnLength; // [esp+10h] [ebp-8h] BYREF
  int TokenInformation; // [esp+14h] [ebp-4h] BYREF

  *a3 = 1;
  TokenInformation = 1;
  *a2 = 0;
  result = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( TokenInformation == 2
      || TokenInformation == 1
      && (*a3 = 0, result = NtQueryInformationToken(TokenHandle, TokenElevation, &v6, 4u, &ReturnLength), result >= 0)
      && v6 )
    {
      *a2 = 1;
    }
  }
  return result;
}
