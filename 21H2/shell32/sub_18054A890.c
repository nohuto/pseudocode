/*
 * XREFs of sub_18054A890 @ 0x18054A890
 * Callers:
 *     sub_180552920 @ 0x180552920 (sub_180552920.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054A890(__int64 a1, _WORD **a2)
{
  int v3; // ebx

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 72LL))(a1);
  if ( v3 >= 0 && (unsigned int)sub_180094E58(*a2, 0LL) )
    return 0;
  return (unsigned int)v3;
}
