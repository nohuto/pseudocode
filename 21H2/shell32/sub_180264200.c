/*
 * XREFs of sub_180264200 @ 0x180264200
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180261904 @ 0x180261904 (sub_180261904.c)
 *     sub_1802661A0 @ 0x1802661A0 (sub_1802661A0.c)
 */

__int64 __fastcall sub_180264200(__int64 a1, __int64 a2, void **a3)
{
  LONG v4; // edi
  __int64 v5; // rdx
  int v6; // ebx
  int v8; // [rsp+28h] [rbp-850h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-838h] BYREF
  OLECHAR v10[1024]; // [rsp+60h] [rbp-818h] BYREF

  *a3 = 0LL;
  v4 = a2;
  v6 = sub_1802661A0(a1, a2, v10);
  if ( v6 >= 0 )
  {
    pvar.vt = 19;
    pvar.lVal = v4;
    v6 = sub_180261904(v10, v5, (__int64)&qword_180626118, 1u, (__int64)&pvar, v8, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v6;
}
