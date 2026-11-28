/*
 * XREFs of sub_1802889F0 @ 0x1802889F0
 * Callers:
 *     sub_180285230 @ 0x180285230 (sub_180285230.c)
 *     sub_180288BD0 @ 0x180288BD0 (sub_180288BD0.c)
 * Callees:
 *     sub_180285D9C @ 0x180285D9C (sub_180285D9C.c)
 */

__int64 __fastcall sub_1802889F0(_DWORD *a1, IUnknown *a2, __int64 a3, int a4, int *a5)
{
  int v5; // ebx
  int v7; // eax
  __int64 result; // rax

  v5 = 0;
  *a5 = 2;
  v7 = a1[16];
  if ( v7 == -1 )
  {
    if ( a4 )
    {
      result = sub_180285D9C((__int64)a1, a2);
      if ( (int)result >= 0 )
      {
        if ( (unsigned int)(a1[17] - 1) > 1 )
          v5 = *a5;
        else
          *a5 = 0;
        a1[16] = v5;
        a1[18] = 1;
      }
    }
    else
    {
      return 2147483658LL;
    }
  }
  else
  {
    *a5 = v7;
    return 0LL;
  }
  return result;
}
