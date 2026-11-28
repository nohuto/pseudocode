/*
 * XREFs of sub_1801E6C60 @ 0x1801E6C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 *     sub_1801E6980 @ 0x1801E6980 (sub_1801E6980.c)
 */

BOOL __fastcall sub_1801E6C60(__int64 a1)
{
  BOOL result; // eax

  sub_1801E6980(a1);
  result = sub_18006A938((HWND *)(a1 + 120));
  *(_DWORD *)(a1 + 368) = 0;
  return result;
}
