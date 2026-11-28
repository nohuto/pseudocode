/*
 * XREFs of sub_1805742A0 @ 0x1805742A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180564F70 @ 0x180564F70 (sub_180564F70.c)
 *     sub_18056F250 @ 0x18056F250 (sub_18056F250.c)
 */

HWND __fastcall sub_1805742A0(__int64 a1, int a2)
{
  HWND result; // rax

  result = (HWND)sub_180564F70(a1 - 376);
  if ( *(_QWORD *)(a1 - 136) && a2 && (*(_BYTE *)(a1 + 120) & 2) != 0 )
    return sub_18056F250(a1);
  return result;
}
