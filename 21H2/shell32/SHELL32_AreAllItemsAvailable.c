/*
 * XREFs of SHELL32_AreAllItemsAvailable @ 0x180088F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_AreAllItemsAvailable(__int64 a1)
{
  LOBYTE(a1) = (_DWORD)a1 != 0;
  return sub_180088F50(a1);
}
