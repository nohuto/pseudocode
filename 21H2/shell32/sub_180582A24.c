/*
 * XREFs of sub_180582A24 @ 0x180582A24
 * Callers:
 *     sub_18034B148 @ 0x18034B148 (sub_18034B148.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180582A24(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  v2 = *(void **)(a1 + 16);
  *(_QWORD *)(a1 + 8) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 16) = 0LL;
  sub_180069DF0(v3);
}
