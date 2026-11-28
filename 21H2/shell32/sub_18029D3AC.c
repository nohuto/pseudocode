/*
 * XREFs of sub_18029D3AC @ 0x18029D3AC
 * Callers:
 *     sub_18029BCB0 @ 0x18029BCB0 (sub_18029BCB0.c)
 *     sub_1803E7628 @ 0x1803E7628 (sub_1803E7628.c)
 * Callees:
 *     sub_18000FCCC @ 0x18000FCCC (sub_18000FCCC.c)
 *     sub_18008D200 @ 0x18008D200 (sub_18008D200.c)
 *     sub_18008D800 @ 0x18008D800 (sub_18008D800.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18029D3AC(__int64 a1, unsigned int a2, unsigned __int16 *a3, _QWORD *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h]
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  void *v13; // [rsp+48h] [rbp-18h] BYREF

  v8 = a2;
  v5 = -2147467259;
  v6 = sub_18008D200(a1, a3, (int *)&v8);
  if ( v6 )
  {
    v13 = 0LL;
    v12 = 0LL;
    v9 = v8;
    v10 = v6;
    v11 = v6 + 40;
    v5 = sub_18008D800(&v9, a4);
    sub_18000FCCC(&v13);
    if ( v13 )
      sub_18000FCCC(&v13);
  }
  return v5;
}
