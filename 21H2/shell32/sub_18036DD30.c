/*
 * XREFs of sub_18036DD30 @ 0x18036DD30
 * Callers:
 *     sub_180368B44 @ 0x180368B44 (sub_180368B44.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18036DD30(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  v2 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 16) = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0LL;
  CoTaskMemFree(v3);
  v4 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 32) = 0LL;
  CoTaskMemFree(v4);
  v5 = *(void **)(a1 + 584);
  *(_QWORD *)(a1 + 40) = 0LL;
  CoTaskMemFree(v5);
  *(_QWORD *)(a1 + 584) = 0LL;
}
