/*
 * XREFs of sub_18041882C @ 0x18041882C
 * Callers:
 *     sub_1804188A8 @ 0x1804188A8 (sub_1804188A8.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4 @ 0x18041CACC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180416A10 @ 0x180416A10 (sub_180416A10.c)
 */

__int64 __fastcall sub_18041882C(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rcx

  sub_180416A10(a1 + 8);
  *(_DWORD *)(a1 + 140) = 1;
  *(_QWORD *)a1 = &off_1805E84C8;
  *v2 = off_1805E84E8;
  v3 = qword_180701B38;
  *(_QWORD *)(a1 + 16) = off_1805E8450;
  *(_QWORD *)(a1 + 24) = off_1805E8478;
  *(_QWORD *)(a1 + 32) = off_1805E84A0;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
