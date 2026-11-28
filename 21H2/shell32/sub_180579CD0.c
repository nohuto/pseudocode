/*
 * XREFs of sub_180579CD0 @ 0x180579CD0
 * Callers:
 *     sub_1802BEA18 @ 0x1802BEA18 (sub_1802BEA18.c)
 *     sub_1803CF6D0 @ 0x1803CF6D0 (sub_1803CF6D0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1801216F8 @ 0x1801216F8 (sub_1801216F8.c)
 *     sub_1805796CC @ 0x1805796CC (sub_1805796CC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180579CD0(void *a1, bool *a2)
{
  signed int v3; // eax
  int v4; // ebx
  int TokenInformation; // [rsp+58h] [rbp+10h] BYREF
  DWORD ReturnLength; // [rsp+60h] [rbp+18h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0;
  TokenHandle = 0LL;
  v3 = sub_1805796CC(a1, &TokenHandle);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    TokenInformation = 0;
    if ( GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    {
      v4 = 0;
LABEL_7:
      *a2 = TokenInformation != 0;
      goto LABEL_8;
    }
    v4 = sub_1800B4744();
    if ( v4 >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  sub_1801216F8(&TokenHandle);
  return (unsigned int)v4;
}
