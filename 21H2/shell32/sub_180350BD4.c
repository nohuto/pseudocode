/*
 * XREFs of sub_180350BD4 @ 0x180350BD4
 * Callers:
 *     sub_1803502CC @ 0x1803502CC (sub_1803502CC.c)
 *     sub_180350EC0 @ 0x180350EC0 (sub_180350EC0.c)
 *     sub_1803521D0 @ 0x1803521D0 (sub_1803521D0.c)
 *     sub_180353A70 @ 0x180353A70 (sub_180353A70.c)
 *     sub_180353E64 @ 0x180353E64 (sub_180353E64.c)
 *     sub_180356AA4 @ 0x180356AA4 (sub_180356AA4.c)
 *     sub_180356FFC @ 0x180356FFC (sub_180356FFC.c)
 *     sub_180358320 @ 0x180358320 (sub_180358320.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180350BD4(__int64 a1)
{
  void *v2; // rcx

  CoTaskMemFree(*(LPVOID *)a1);
  v2 = *(void **)(a1 + 8);
  *(_QWORD *)a1 = 0LL;
  CoTaskMemFree(v2);
  *(_QWORD *)(a1 + 8) = 0LL;
}
