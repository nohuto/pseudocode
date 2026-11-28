/*
 * XREFs of sub_180273800 @ 0x180273800
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     sub_180275F48 @ 0x180275F48 (sub_180275F48.c)
 *     sub_180276D24 @ 0x180276D24 (sub_180276D24.c)
 *     sub_180276EF4 @ 0x180276EF4 (sub_180276EF4.c)
 */

__int64 __fastcall sub_180273800(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edi

  if ( !a2 || !a3 )
    return 2147942487LL;
  sub_1800BA2FC();
  sub_180275F48(a1);
  v6 = sub_180276EF4(a1, a2);
  if ( v6 >= 0 )
  {
    v6 = sub_180276D24(a1, a3);
    if ( v6 < 0 )
      sub_180275F48(a1);
  }
  *(_DWORD *)(a1 + 204) = 0;
  return (unsigned int)v6;
}
