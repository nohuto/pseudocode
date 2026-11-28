/*
 * XREFs of sub_18030F898 @ 0x18030F898
 * Callers:
 *     sub_18030E210 @ 0x18030E210 (sub_18030E210.c)
 *     sub_18030E2C0 @ 0x18030E2C0 (sub_18030E2C0.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_1802BB8CC @ 0x1802BB8CC (sub_1802BB8CC.c)
 */

void __fastcall sub_18030F898(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rcx

  v2 = *(void **)(a1 + 80);
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_18030CE90, 0LL);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  v3 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 92) = 0;
  if ( v3 )
    sub_1802BB8CC(v3);
}
