/*
 * XREFs of sub_1802CDF30 @ 0x1802CDF30
 * Callers:
 *     sub_1800D7800 @ 0x1800D7800 (sub_1800D7800.c)
 *     sub_1801080F4 @ 0x1801080F4 (sub_1801080F4.c)
 *     sub_18043BD48 @ 0x18043BD48 (sub_18043BD48.c)
 *     sub_18043D7B0 @ 0x18043D7B0 (sub_18043D7B0.c)
 * Callees:
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CDF30(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_180121778((volatile signed __int32 *)(a1 + 12));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, v1 + 1);
    if ( qword_180701B38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
  }
  return v1;
}
