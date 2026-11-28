/*
 * XREFs of sub_18052FF20 @ 0x18052FF20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805309D0 @ 0x1805309D0 (sub_1805309D0.c)
 */

__int64 __fastcall sub_18052FF20(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax
  _QWORD *v10; // rbx

  result = 0LL;
  v10 = (_QWORD *)(a1 + 32);
  if ( !*(_QWORD *)(a1 + 32) )
    result = sub_1805309D0(a1 + 32);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)*v10 + 88LL))(
             *v10,
             a1,
             a2,
             a5,
             a6,
             a7,
             a8,
             a9);
  return result;
}
