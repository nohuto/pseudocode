/*
 * XREFs of sub_180435190 @ 0x180435190
 * Callers:
 *     sub_180101310 @ 0x180101310 (sub_180101310.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180435190(__int64 a1, HDC a2, _QWORD *a3)
{
  char result; // al

  if ( !a2 || !*(_QWORD *)(a1 + 288) )
    return 0;
  SetBkColor(a2, *(_DWORD *)(a1 + 280));
  SetBkMode(a2, 1);
  SetTextColor(a2, *(_DWORD *)(a1 + 296));
  result = 1;
  *a3 = *(_QWORD *)(a1 + 288);
  return result;
}
