/*
 * XREFs of sub_180509EE4 @ 0x180509EE4
 * Callers:
 *     sub_180508DD4 @ 0x180508DD4 (sub_180508DD4.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180509EE4(unsigned __int8 *a1, char **a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  int v5; // edx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-658h]
  WCHAR v10[512]; // [rsp+230h] [rbp-448h] BYREF
  _UNKNOWN *retaddr; // [rsp+678h] [rbp+0h]

  LODWORD(v8) = *((_DWORD *)a1 + 13);
  v4 = sub_180093F10(
         (char *)v10,
         512LL,
         (const char *)L"{ %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;"
                        " %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;"
                        " %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;}",
         *a1);
  if ( v4 < 0 )
  {
    v5 = 303;
LABEL_3:
    sub_1800D1940((int)retaddr, v5, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v4);
    return (unsigned int)v4;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( v10[v7] );
  v4 = sub_180086AE0(v3, v2, v10, v7, v8, a2);
  if ( v4 < 0 )
  {
    v5 = 304;
    goto LABEL_3;
  }
  return 0LL;
}
