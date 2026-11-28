/*
 * XREFs of sub_1802860F0 @ 0x1802860F0
 * Callers:
 *     sub_180288620 @ 0x180288620 (sub_180288620.c)
 *     sub_180288720 @ 0x180288720 (sub_180288720.c)
 * Callees:
 *     sub_1802864AC @ 0x1802864AC (sub_1802864AC.c)
 */

__int64 __fastcall sub_1802860F0(_DWORD *a1, __int64 a2)
{
  unsigned int SelectionStateFromItemArray; // edi

  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a2);
  if ( (int)sub_1802864AC(a1, a2) >= 0
    && (SelectionStateFromItemArray == 2 && !a1[9]
     || SelectionStateFromItemArray == 3 && !a1[10]
     || SelectionStateFromItemArray == 4 && !a1[11]
     || SelectionStateFromItemArray == 5 && !a1[12]) )
  {
    return 1;
  }
  return SelectionStateFromItemArray;
}
