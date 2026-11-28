/*
 * XREFs of sub_1803E6280 @ 0x1803E6280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803E6280(__int64 a1, char *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 48);
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  return sub_1800358A8(a2, v2);
}
