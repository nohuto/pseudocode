/*
 * XREFs of sub_180457498 @ 0x180457498
 * Callers:
 *     sub_1804572B8 @ 0x1804572B8 (sub_1804572B8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180457498(_QWORD *a1)
{
  __int64 v2; // rdx

  if ( !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 112LL))(*a1) )
  {
    v2 = 0LL;
    return sub_180459908(a1, v2);
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 96LL))(*a1, 0LL) && a1[5] )
  {
    v2 = 1LL;
    return sub_180459908(a1, v2);
  }
  return sub_180459884(a1, 0LL);
}
