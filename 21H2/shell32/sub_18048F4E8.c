/*
 * XREFs of sub_18048F4E8 @ 0x18048F4E8
 * Callers:
 *     sub_1804897C0 @ 0x1804897C0 (sub_1804897C0.c)
 *     sub_18048B514 @ 0x18048B514 (sub_18048B514.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18048F4E8(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  v2 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 16) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 24) = 0LL;
  CoTaskMemFree(v3);
  *(_QWORD *)(a1 + 40) = 0LL;
}
