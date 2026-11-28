/*
 * XREFs of sub_1800E7C4C @ 0x1800E7C4C
 * Callers:
 *     sub_18010E0B0 @ 0x18010E0B0 (sub_18010E0B0.c)
 *     sub_18029F4F0 @ 0x18029F4F0 (sub_18029F4F0.c)
 * Callees:
 *     sub_1800E7EC8 @ 0x1800E7EC8 (sub_1800E7EC8.c)
 */

__int64 __fastcall sub_1800E7C4C(__int64 a1)
{
  void *v1; // rdi
  __int64 v3; // r8
  unsigned int v4; // ebx

  v1 = *(void **)(a1 + 424);
  v3 = *(unsigned int *)(a1 + 432);
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_DWORD *)(a1 + 432) = 0;
  v4 = sub_1800E7EC8(a1, v1, v3);
  CoTaskMemFree(v1);
  *(_DWORD *)(a1 + 436) = 0;
  return v4;
}
