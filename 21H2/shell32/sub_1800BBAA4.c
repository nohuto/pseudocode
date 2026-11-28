/*
 * XREFs of sub_1800BBAA4 @ 0x1800BBAA4
 * Callers:
 *     sub_1800BB9C4 @ 0x1800BB9C4 (sub_1800BB9C4.c)
 *     sub_1800FADC8 @ 0x1800FADC8 (sub_1800FADC8.c)
 *     sub_180389170 @ 0x180389170 (sub_180389170.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1800BBAA4(_QWORD *a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // rcx

  result = &off_1805C0DC0;
  *a1 = &off_1805C0DC0;
  v2 = a1[1];
  if ( v2 )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
