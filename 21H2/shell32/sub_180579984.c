/*
 * XREFs of sub_180579984 @ 0x180579984
 * Callers:
 *     sub_18057A318 @ 0x18057A318 (sub_18057A318.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1801216F8 @ 0x1801216F8 (sub_1801216F8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180579984(void *a1, __int64 a2, HANDLE *a3)
{
  signed int v4; // ebx
  HANDLE hExistingToken; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  hExistingToken = 0LL;
  if ( OpenProcessToken(a1, 0xEu, &hExistingToken) || (v4 = sub_1800B4744(), v4 >= 0) )
  {
    if ( DuplicateTokenEx(hExistingToken, 0xCu, 0LL, SecurityImpersonation, TokenImpersonation, a3) )
      v4 = 0;
    else
      v4 = sub_1800B4744();
  }
  sub_1801216F8(&hExistingToken);
  return (unsigned int)v4;
}
