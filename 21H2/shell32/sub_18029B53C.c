/*
 * XREFs of sub_18029B53C @ 0x18029B53C
 * Callers:
 *     sub_18029BE80 @ 0x18029BE80 (sub_18029BE80.c)
 *     sub_1803E7628 @ 0x1803E7628 (sub_1803E7628.c)
 * Callees:
 *     sub_1800580CC @ 0x1800580CC (sub_1800580CC.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18029B53C(__int64 a1, int a2, unsigned __int16 *a3, __int64 a4, _QWORD *a5)
{
  int v7; // edi
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v7 = -2147418113;
  if ( (int)sub_180091210(a1, 1, a3, &v9, 0LL) >= 0 )
  {
    v7 = sub_1800580CC(v9, a2, a4);
    if ( v7 >= 0 )
    {
      if ( a5 )
        *a5 = v9;
    }
  }
  return (unsigned int)v7;
}
