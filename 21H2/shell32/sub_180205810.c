/*
 * XREFs of sub_180205810 @ 0x180205810
 * Callers:
 *     sub_18020EEB0 @ 0x18020EEB0 (sub_18020EEB0.c)
 *     sub_18022E140 @ 0x18022E140 (sub_18022E140.c)
 *     sub_180388F58 @ 0x180388F58 (sub_180388F58.c)
 *     sub_1803B1B5C @ 0x1803B1B5C (sub_1803B1B5C.c)
 *     sub_1803B1BE8 @ 0x1803B1BE8 (sub_1803B1BE8.c)
 *     sub_1803B1C70 @ 0x1803B1C70 (sub_1803B1C70.c)
 *     sub_180461FB8 @ 0x180461FB8 (sub_180461FB8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180205810(_QWORD *a1, __int64 a2, _WORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
  if ( (int)result >= 0 && !*a3 )
    return 2147943568LL;
  return result;
}
