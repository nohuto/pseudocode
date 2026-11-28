/*
 * XREFs of sub_18040AFE4 @ 0x18040AFE4
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_3 @ 0x18040B0F4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040AFE4(__int64 a1)
{
  *(_QWORD *)a1 = off_1805D75B0;
  *(_QWORD *)(a1 + 8) = off_1805E7A58;
  *(_QWORD *)(a1 + 16) = off_1805E7A98;
  *(_QWORD *)(a1 + 40) = off_1805E7998;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)a1 = off_1805E7C60;
  *(_QWORD *)(a1 + 8) = off_1805E7850;
  *(_QWORD *)(a1 + 16) = off_1805E7890;
  *(_QWORD *)(a1 + 40) = off_1805E78C0;
  *(_QWORD *)(a1 + 104) = off_1805E7930;
  *(_DWORD *)(a1 + 116) = 1;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  return a1;
}
