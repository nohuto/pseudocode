/*
 * XREFs of sub_1800D1274 @ 0x1800D1274
 * Callers:
 *     sub_180037E90 @ 0x180037E90 (sub_180037E90.c)
 *     sub_18006B690 @ 0x18006B690 (sub_18006B690.c)
 *     sub_1800D0434 @ 0x1800D0434 (sub_1800D0434.c)
 *     sub_1801646B5 @ 0x1801646B5 (sub_1801646B5.c)
 *     sub_180500878 @ 0x180500878 (sub_180500878.c)
 *     sub_180500990 @ 0x180500990 (sub_180500990.c)
 * Callees:
 *     sub_1800D13B0 @ 0x1800D13B0 (sub_1800D13B0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D1274(_QWORD *a1)
{
  __int64 result; // rax
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *a1 = &off_1805C13C0;
  result = sub_1800D13B0(a1);
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))a1[72];
  if ( v3 )
    return (**v3)(v3, 1LL);
  return result;
}
