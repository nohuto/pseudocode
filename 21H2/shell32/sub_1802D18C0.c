/*
 * XREFs of sub_1802D18C0 @ 0x1802D18C0
 * Callers:
 *     sub_1802CFE98 @ 0x1802CFE98 (sub_1802CFE98.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1802D18C0(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  CoTaskMemFree(*(LPVOID *)a1);
  v2 = *(void **)(a1 + 8);
  *(_QWORD *)a1 = 0LL;
  CoTaskMemFree(v2);
  v3 = *(void **)(a1 + 24);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  CoTaskMemFree(v3);
  *(_QWORD *)(a1 + 24) = 0LL;
}
