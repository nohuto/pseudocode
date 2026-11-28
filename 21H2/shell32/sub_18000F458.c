/*
 * XREFs of sub_18000F458 @ 0x18000F458
 * Callers:
 *     sub_18000F388 @ 0x18000F388 (sub_18000F388.c)
 *     sub_180230E0C @ 0x180230E0C (sub_180230E0C.c)
 * Callees:
 *     sub_18004682C @ 0x18004682C (sub_18004682C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000F458(
        __int64 (__fastcall **a1)(__int64, _QWORD, _QWORD),
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v6; // eax
  unsigned int v7; // r11d

  if ( *a1 )
  {
    return (unsigned int)(*a1)(a2, a3, a4);
  }
  else
  {
    v6 = sub_18004682C(a2, a3);
    return v6 % v7;
  }
}
