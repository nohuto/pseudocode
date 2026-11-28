/*
 * XREFs of sub_1805670F0 @ 0x1805670F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180567B74 @ 0x180567B74 (sub_180567B74.c)
 */

__int64 __fastcall sub_1805670F0(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4, int a5, __int64 a6)
{
  __int64 v8; // rcx
  __int64 v11; // rax

  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v8 + 40LL))(v8, a2, a3);
  v11 = -*a2;
  if ( !*a2 )
    v11 = -a2[1];
  if ( v11 )
    return 2147614721LL;
  if ( (unsigned int)sub_180567B74(a1) )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 32) + 80LL))(
             *(_QWORD *)(a1 + 32),
             a3,
             a4,
             a6);
  return 2147500037LL;
}
