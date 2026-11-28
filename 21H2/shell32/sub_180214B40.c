/*
 * XREFs of sub_180214B40 @ 0x180214B40
 * Callers:
 *     sub_180155360 @ 0x180155360 (sub_180155360.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180214B40(__int64 a1, int a2)
{
  HWND v2; // rcx

  v2 = *(HWND *)(a1 + 632);
  if ( v2 )
    SendMessageW(v2, 0xBu, a2, 0LL);
  return 0LL;
}
