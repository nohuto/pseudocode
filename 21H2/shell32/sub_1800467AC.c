/*
 * XREFs of sub_1800467AC @ 0x1800467AC
 * Callers:
 *     sub_180002800 @ 0x180002800 (sub_180002800.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 *sub_1800467AC()
{
  __int64 *result; // rax

  dword_18070247C = 1;
  qword_180702470 = (__int64)&off_1805B3F58;
  if ( qword_180701B38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 8LL))(qword_180701B38);
  qword_1807024B8 = 0LL;
  qword_180702470 = (__int64)&off_1805B3F30;
  result = &qword_180702470;
  byte_1807024B0 = 0;
  *(_OWORD *)&stru_180702480.DebugInfo = 0LL;
  *(_OWORD *)&stru_180702480.OwningThread = 0LL;
  *(_OWORD *)&stru_180702480.SpinCount = 0LL;
  return result;
}
