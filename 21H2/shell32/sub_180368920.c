/*
 * XREFs of sub_180368920 @ 0x180368920
 * Callers:
 *     sub_1804CDF10 @ 0x1804CDF10 (sub_1804CDF10.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180362C5C @ 0x180362C5C (sub_180362C5C.c)
 */

__int64 __fastcall sub_180368920(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1800B8AC0(0xF0uLL);
  if ( v6 )
    v7 = sub_180362C5C((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v7 + 24))(*(_QWORD *)(v7 + 24), a2, a3);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 24) + 16LL))(*(_QWORD *)(v7 + 24));
  }
  return v5;
}
