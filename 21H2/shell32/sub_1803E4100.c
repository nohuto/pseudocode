/*
 * XREFs of sub_1803E4100 @ 0x1803E4100
 * Callers:
 *     sub_1803E441C @ 0x1803E441C (sub_1803E441C.c)
 *     sub_180534BB4 @ 0x180534BB4 (sub_180534BB4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7 @ 0x180534CC0 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E4100(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)a1 = &off_1805E4E30;
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)(a1 + 8) = off_1805E4E08;
  *(_QWORD *)(a1 + 16) = off_1805E4DE8;
  *(_QWORD *)(a1 + 24) = off_1805E4D08;
  *(_QWORD *)(a1 + 32) = off_1805E4CD0;
  *(_QWORD *)(a1 + 40) = off_1805E4D50;
  *(_QWORD *)(a1 + 48) = off_1805E4D30;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  (***(void (__fastcall ****)(_QWORD, __int128 *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &xmmword_180623560, a1 + 64);
  (***(void (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &stru_180618C18, a1 + 72);
  (***(void (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &stru_18061F440, a1 + 80);
  (***(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &unk_180631D38, a1 + 88);
  (***(void (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &stru_180631D48, a1 + 96);
  (***(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &unk_18061B648, a1 + 104);
  (***(void (__fastcall ****)(_QWORD, void *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &unk_180623D38, a1 + 112);
  (***(void (__fastcall ****)(_QWORD, const IID *, __int64))(a1 + 56))(*(_QWORD *)(a1 + 56), &stru_180623550, a1 + 120);
  return a1;
}
