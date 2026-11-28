/*
 * XREFs of sub_180110500 @ 0x180110500
 * Callers:
 *     sub_1803F31EC @ 0x1803F31EC (sub_1803F31EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180110500(__int64 a1, char *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 56);
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
  return sub_1800358A8(a2, v2);
}
