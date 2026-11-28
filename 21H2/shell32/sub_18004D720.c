/*
 * XREFs of sub_18004D720 @ 0x18004D720
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004D9C0 @ 0x18004D9C0 (sub_18004D9C0.c)
 *     sub_18004DCAC @ 0x18004DCAC (sub_18004DCAC.c)
 *     sub_18005D640 @ 0x18005D640 (sub_18005D640.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_18004D720(__int64 a1, IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0x160uLL);
  if ( v6 )
    v7 = (void *)sub_18004DCAC(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = sub_18004D9C0(v7, a2, a3);
    sub_18005D640(v7);
  }
  return v5;
}
