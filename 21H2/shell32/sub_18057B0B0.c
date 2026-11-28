/*
 * XREFs of sub_18057B0B0 @ 0x18057B0B0
 * Callers:
 *     sub_1802AED0C @ 0x1802AED0C (sub_1802AED0C.c)
 *     sub_1804D03DC @ 0x1804D03DC (sub_1804D03DC.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_18057B1AC @ 0x18057B1AC (sub_18057B1AC.c)
 */

__int64 __fastcall sub_18057B0B0(void *a1, void *a2)
{
  HANDLE CurrentProcess; // rax
  signed int v3; // ebx
  HANDLE Thread; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Token; // [rsp+48h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp+18h] BYREF

  Token = a2;
  Thread = a1;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 2u, &TokenHandle) || (v3 = sub_1800B4744(), v3 >= 0) )
  {
    Token = 0LL;
    if ( DuplicateTokenEx(TokenHandle, 0x84u, 0LL, SecurityImpersonation, TokenImpersonation, &Token)
      || (v3 = sub_1800B4744(), v3 >= 0) )
    {
      v3 = sub_18057B1AC(Token);
      if ( v3 >= 0 )
      {
        if ( SetThreadToken(&Thread, Token) )
          v3 = 0;
        else
          v3 = sub_1800B4744();
      }
      CloseHandle(Token);
    }
    CloseHandle(TokenHandle);
  }
  return (unsigned int)v3;
}
