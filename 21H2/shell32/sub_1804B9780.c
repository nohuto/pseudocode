/*
 * XREFs of sub_1804B9780 @ 0x1804B9780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1804BA680 @ 0x1804BA680 (sub_1804BA680.c)
 */

__int64 __fastcall sub_1804B9780(__int64 a1, _WORD *a2, unsigned int a3)
{
  if ( (unsigned int)sub_1804BA680() )
    return sub_180092E30(a2, a3, *(_QWORD *)(a1 + 576) + 4LL);
  *a2 = 0;
  return 2147500037LL;
}
