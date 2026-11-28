/*
 * XREFs of _LUAIsUIAToken@8 @ 0x69CF33B2
 * Callers:
 *     _LUAGetUserType@8 @ 0x69CF330E (_LUAGetUserType@8.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall LUAIsUIAToken(HANDLE TokenHandle, _DWORD *a2)
{
  NTSTATUS result; // eax
  int TokenInformation; // [esp+4h] [ebp-8h] BYREF
  ULONG ReturnLength; // [esp+8h] [ebp-4h] BYREF

  *a2 = 0;
  ReturnLength = 4;
  result = NtQueryInformationToken(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &ReturnLength);
  if ( result >= 0 )
    *a2 = TokenInformation != 0;
  return result;
}
