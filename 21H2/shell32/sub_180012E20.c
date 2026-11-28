/*
 * XREFs of sub_180012E20 @ 0x180012E20
 * Callers:
 *     sub_1801580A0 @ 0x1801580A0 (sub_1801580A0.c)
 *     sub_1803115F0 @ 0x1803115F0 (sub_1803115F0.c)
 * Callees:
 *     sub_180012EE0 @ 0x180012EE0 (sub_180012EE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180012E20(__int64 a1, unsigned int a2, __int64 a3, int *a4, int *a5)
{
  __int64 result; // rax
  int v6; // ebx
  int v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+34h] [rbp-34h]
  int v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+3Ch] [rbp-2Ch]

  result = 1LL;
  if ( a2 <= 1 && a3 )
  {
    v6 = 0x7FFFFFFF;
    if ( a4 )
      v7 = *a4;
    else
      v7 = 0x7FFFFFFF;
    if ( a4 )
      v6 = a4[1];
    v10 = 0;
    v11 = 0;
    v12 = v7;
    v13 = v6;
    result = sub_180012EE0(a1 - 64, a3, &v10, 0LL, 1);
    if ( (int)result >= 0 )
    {
      v8 = v12 - v10;
      if ( v12 - v10 >= v7 )
        v8 = v7;
      *a5 = v8;
      v9 = v13 - v11;
      if ( v13 - v11 >= v6 )
        v9 = v6;
      a5[1] = v9;
      return 0LL;
    }
  }
  else
  {
    *a5 = 0;
    a5[1] = 0;
  }
  return result;
}
