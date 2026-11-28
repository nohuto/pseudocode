/*
 * XREFs of sub_18044D008 @ 0x18044D008
 * Callers:
 *     sub_18044D9B8 @ 0x18044D9B8 (sub_18044D9B8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18044D008(__int64 a1, __int64 a2, __int64 a3)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_1805EB2A0;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 8) = off_1805EB300;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
  *(_QWORD *)(a1 + 32) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  return a1;
}
