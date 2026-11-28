/*
 * XREFs of sub_180276B5C @ 0x180276B5C
 * Callers:
 *     sub_180275238 @ 0x180275238 (sub_180275238.c)
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_180276AC0 @ 0x180276AC0 (sub_180276AC0.c)
 */

__int64 __fastcall sub_180276B5C(__int64 a1, _DWORD *a2, _DWORD *a3, char a4, _DWORD *a5, int *a6, _DWORD *a7)
{
  __int64 result; // rax
  int v12; // ecx
  int v13; // r8d
  int v14; // r10d

  result = sub_18005AE28();
  if ( (_DWORD)result )
  {
    result = sub_180276AC0(a1, a2, a3);
    if ( a4 )
    {
      v12 = *a3 + a7[2] - *a7;
      v13 = a6[2] - *a6;
      v14 = a5[2] - *a5;
      *a7 = *a3;
      a7[2] = v12;
      a6[2] = v12 + v13;
      *a5 = v12 + v13;
      result = (unsigned int)(v14 + v12 + v13);
      a5[2] = result;
      *a6 = v12;
    }
  }
  return result;
}
