/*
 * XREFs of sub_1805671A0 @ 0x1805671A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180567B74 @ 0x180567B74 (sub_180567B74.c)
 */

__int64 __fastcall sub_1805671A0(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rcx

  *a4 = 0LL;
  v5 = *(_QWORD *)(a1 + 40);
  if ( v5 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
  if ( a2 )
    return 2147614731LL;
  if ( !(unsigned int)sub_180567B74(a1) )
    return 2147500037LL;
  *a4 = *(_QWORD *)(a1 + 32);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 8LL))(*(_QWORD *)(a1 + 32));
  return 0LL;
}
