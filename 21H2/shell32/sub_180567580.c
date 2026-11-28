/*
 * XREFs of sub_180567580 @ 0x180567580
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180567B74 @ 0x180567B74 (sub_180567B74.c)
 */

__int64 __fastcall sub_180567580(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v10; // rcx
  __int64 v13; // rax

  v10 = *(_QWORD *)(a1 + 40);
  if ( v10 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v10 + 48LL))(v10, a2, a3);
  v13 = -*a3;
  if ( !*a3 )
    v13 = -a3[1];
  if ( v13 )
    return 2147614721LL;
  if ( (unsigned int)sub_180567B74(a1) )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64, __int64, __int64, __int64))(**(_QWORD **)(a1 + 32) + 88LL))(
             *(_QWORD *)(a1 + 32),
             a1,
             a2,
             a5,
             a6,
             a7,
             a8,
             a9);
  return 2147500037LL;
}
