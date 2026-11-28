/*
 * XREFs of sub_180571E20 @ 0x180571E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180562C70 @ 0x180562C70 (sub_180562C70.c)
 *     sub_180564280 @ 0x180564280 (sub_180564280.c)
 *     sub_180571294 @ 0x180571294 (sub_180571294.c)
 */

void __fastcall sub_180571E20(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  int v6; // ebx

  if ( (*(_DWORD *)(a1 + 424) & 0x200) == 0
    || (v6 = sub_180571294(a1, a2), v6 == (unsigned int)sub_180571294(a1, (__int64)a3)) )
  {
    sub_180564280(a1, a2, a3);
  }
  else
  {
    *(_DWORD *)(a1 + 368) |= 4u;
    sub_180562C70(a1);
  }
}
