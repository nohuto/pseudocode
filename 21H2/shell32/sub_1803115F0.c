/*
 * XREFs of sub_1803115F0 @ 0x1803115F0
 * Callers:
 *     sub_180158090 @ 0x180158090 (sub_180158090.c)
 * Callees:
 *     sub_180012E20 @ 0x180012E20 (sub_180012E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180312C74 @ 0x180312C74 (sub_180312C74.c)
 */

__int64 __fastcall sub_1803115F0(__int64 a1, unsigned int a2, __int64 a3, int *a4, int *a5)
{
  int v8; // ecx
  int v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+34h] [rbp-34h]
  int v12; // [rsp+38h] [rbp-30h]
  int v13; // [rsp+3Ch] [rbp-2Ch]

  *a5 = 0;
  a5[1] = 0;
  if ( a3 && a2 == 1 )
  {
    v8 = sub_180312C74(a1 - 64);
    if ( v8 >= 0 )
    {
      v10 = 0;
      v11 = 0;
      if ( a4 )
        v12 = *a4;
      else
        v12 = 0x7FFFFFFF;
      if ( a4 )
        v13 = a4[1];
      else
        v13 = 0x7FFFFFFF;
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**(_QWORD **)(a1 + 304) + 160LL))(
             *(_QWORD *)(a1 + 304),
             a3,
             0LL,
             &v10);
      if ( v8 >= 0 )
      {
        *a5 = v12 - v10;
        a5[1] = v13 - v11;
      }
    }
  }
  else
  {
    return (unsigned int)sub_180012E20(a1, a2, a3, a4, a5);
  }
  return (unsigned int)v8;
}
