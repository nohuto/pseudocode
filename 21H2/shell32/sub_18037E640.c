/*
 * XREFs of sub_18037E640 @ 0x18037E640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18037C6E4 @ 0x18037C6E4 (sub_18037C6E4.c)
 *     sub_18037DAA0 @ 0x18037DAA0 (sub_18037DAA0.c)
 *     sub_18037DC60 @ 0x18037DC60 (sub_18037DC60.c)
 */

__int64 __fastcall sub_18037E640(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0xD8uLL);
  if ( v6 )
    v7 = (void *)sub_18037C6E4((__int64)v6, 0LL);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_18037DAA0(v7, a2, a3);
    sub_18037DC60((volatile signed __int32 *)v7);
  }
  return v5;
}
