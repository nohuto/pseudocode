/*
 * XREFs of sub_18042AD30 @ 0x18042AD30
 * Callers:
 *     sub_1801E7060 @ 0x1801E7060 (sub_1801E7060.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18042AD30(__int64 a1)
{
  __int64 v1; // rdx
  HCURSOR CursorW; // rax

  v1 = 32512LL;
  if ( (*(_BYTE *)(a1 + 144) & 2) == 0 )
    v1 = 32513LL;
  CursorW = LoadCursorW(0LL, (LPCWSTR)v1);
  SetCursor(CursorW);
  return 1LL;
}
