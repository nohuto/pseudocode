/*
 * XREFs of sub_18042A460 @ 0x18042A460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_18042A460(__int64 a1, WPARAM a2, LPARAM a3)
{
  if ( (int)a1 >= 0 && qword_1807071C8 )
    return sub_180429820(a1, a1, a2, a3);
  else
    return CallNextHookEx(qword_1807071D0, a1, a2, a3);
}
