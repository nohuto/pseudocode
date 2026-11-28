/*
 * XREFs of sub_18010E3A0 @ 0x18010E3A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 */

__int64 __fastcall sub_18010E3A0(__int64 a1, char *a2)
{
  sub_180035558((__int64 *)(a1 + 88));
  *(_BYTE *)(a1 + 80) = 0;
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  return sub_1800358A8(a2, (_QWORD *)(a1 + 120));
}
