/*
 * XREFs of sub_1803EE6B4 @ 0x1803EE6B4
 * Callers:
 *     sub_1803F0D80 @ 0x1803F0D80 (sub_1803F0D80.c)
 * Callees:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z @ 0x180012224 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z.c)
 */

__int64 __fastcall sub_1803EE6B4(__int64 a1, struct Concurrency::details::IThreadProxyFactory *a2, void *a3)
{
  __int64 result; // rax

  Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy((Concurrency::details::UMSFreeThreadProxy *)a1, a2, a3);
  *(_DWORD *)(a1 + 72) = 1;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)a1 = &off_1805E5618;
  *(_QWORD *)(a1 + 8) = off_1805E55F0;
  *(_QWORD *)(a1 + 16) = off_1805E5760;
  *(_QWORD *)(a1 + 40) = off_1805E5738;
  *(_QWORD *)(a1 + 48) = off_1805E5508;
  *(_QWORD *)(a1 + 56) = off_1805E5450;
  *(_QWORD *)(a1 + 64) = off_1805E55C0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(GUID *)(a1 + 104) = stru_180677E10.fmtid;
  *(_DWORD *)(a1 + 120) = 9;
  result = a1;
  *(_QWORD *)(a1 + 232) = 16LL;
  return result;
}
