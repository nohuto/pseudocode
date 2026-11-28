/*
 * XREFs of sub_18053DFA0 @ 0x18053DFA0
 * Callers:
 *     sub_18053DBC4 @ 0x18053DBC4 (sub_18053DBC4.c)
 *     sub_18053DC90 @ 0x18053DC90 (sub_18053DC90.c)
 * Callees:
 *     sub_18053DC50 @ 0x18053DC50 (sub_18053DC50.c)
 */

__int64 __fastcall sub_18053DFA0(_DWORD *a1)
{
  bool v1; // zf
  unsigned int v2; // ebx

  v1 = a1[2]-- == 1;
  v2 = a1[2];
  if ( v1 )
    sub_18053DC50(a1, 1);
  return v2;
}
