/*
 * XREFs of sub_180029A1C @ 0x180029A1C
 * Callers:
 *     sub_18000E65C @ 0x18000E65C (sub_18000E65C.c)
 *     sub_18002960C @ 0x18002960C (sub_18002960C.c)
 * Callees:
 *     sub_180029AB0 @ 0x180029AB0 (sub_180029AB0.c)
 *     sub_180029D30 @ 0x180029D30 (sub_180029D30.c)
 */

__int64 __fastcall sub_180029A1C(__int64 a1)
{
  int v1; // edi

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 248) )
  {
    *(_BYTE *)(a1 + 248) = 1;
    if ( (int)sub_180029AB0() >= 0 )
      LOBYTE(v1) = (unsigned int)sub_180029D30(*(LPCWSTR *)(a1 + 216)) == 0;
    *(_DWORD *)(a1 + 252) = v1;
  }
  return *(unsigned int *)(a1 + 252);
}
