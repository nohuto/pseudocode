/*
 * XREFs of sub_18055A078 @ 0x18055A078
 * Callers:
 *     sub_18055AF00 @ 0x18055AF00 (sub_18055AF00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055A078(__int64 a1)
{
  _QWORD *v1; // rsi

  *(_QWORD *)(a1 + 48) = 0LL;
  v1 = (_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)a1 = off_1805F3FE8;
  *(_QWORD *)(a1 + 8) = off_1805F4060;
  *(_DWORD *)(a1 + 64) = 1;
  *(_QWORD *)(a1 + 16) = off_1805F40E8;
  *(_QWORD *)(a1 + 24) = off_1805F4110;
  if ( CoCreateInstance(&stru_18061A678, 0LL, 1u, &stru_180632880, (LPVOID *)(a1 + 40)) >= 0 )
    (**(void (__fastcall ***)(_QWORD, void *, __int64))*v1)(*v1, &unk_180632870, a1 + 48);
  return a1;
}
