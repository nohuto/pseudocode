/*
 * XREFs of sub_1802CA104 @ 0x1802CA104
 * Callers:
 *     sub_1802C9F1C @ 0x1802C9F1C (sub_1802C9F1C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CA104(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  *(_QWORD *)a1 = off_1805DAE68;
  *(_QWORD *)(a1 + 8) = off_1805DAEF0;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  *(_QWORD *)a1 = off_1805DAF90;
  *(_QWORD *)(a1 + 8) = off_1805DB018;
  *(_QWORD *)(a1 + 24) = 0LL;
  return a1;
}
