/*
 * XREFs of sub_1803EC750 @ 0x1803EC750
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EDF48 @ 0x1803EDF48 (sub_1803EDF48.c)
 */

__int64 __fastcall sub_1803EC750(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax

  result = sub_1803EDF48(a1, 0LL);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64, __int64, __int64))(**(_QWORD **)(a1 + 160)
                                                                                                  + 80LL))(
             *(_QWORD *)(a1 + 160),
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  return result;
}
