/*
 * XREFs of sub_180203150 @ 0x180203150
 * Callers:
 *     sub_1800AD1D8 @ 0x1800AD1D8 (sub_1800AD1D8.c)
 *     sub_180203240 @ 0x180203240 (sub_180203240.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180204A08 @ 0x180204A08 (sub_180204A08.c)
 */

void __fastcall sub_180203150(unsigned int a1)
{
  if ( a1 )
  {
    if ( (int)sub_180204A08() >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_180705E80 + 32LL))(qword_180705E80, a1);
  }
}
