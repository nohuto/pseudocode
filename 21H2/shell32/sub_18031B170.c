/*
 * XREFs of sub_18031B170 @ 0x18031B170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18031B170(__int64 a1, char *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 72);
  CoTaskMemFree(*(LPVOID *)(a1 + 72));
  return sub_1800358A8(a2, v2);
}
