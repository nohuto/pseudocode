/*
 * XREFs of sub_18041C2A8 @ 0x18041C2A8
 * Callers:
 *     sub_18041C1D4 @ 0x18041C1D4 (sub_18041C1D4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180416A10 @ 0x180416A10 (sub_180416A10.c)
 */

__int64 __fastcall sub_18041C2A8(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx

  v1 = (_QWORD *)(a1 + 16);
  sub_180416A10(a1 + 16);
  v3 = qword_180701B38;
  *(_QWORD *)a1 = &off_1805E88B8;
  *(_QWORD *)(a1 + 8) = off_1805E88D8;
  *v1 = off_1805E88F8;
  *(_QWORD *)(a1 + 24) = off_1805E8950;
  *(_QWORD *)(a1 + 32) = off_1805E8868;
  *(_QWORD *)(a1 + 40) = off_1805E8890;
  *(_DWORD *)(a1 + 148) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_1805E89D0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 8) = off_1805E89F0;
  *v1 = off_1805E8978;
  *(_QWORD *)(a1 + 24) = off_1805E8950;
  *(_QWORD *)(a1 + 32) = off_1805E8868;
  *(_QWORD *)(a1 + 40) = off_1805E8890;
  return a1;
}
