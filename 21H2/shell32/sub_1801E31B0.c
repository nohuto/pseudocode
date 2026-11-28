/*
 * XREFs of sub_1801E31B0 @ 0x1801E31B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E31B0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall ***v6)(_QWORD, __int64, __int64); // rax

  v6 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64))sub_180049680(*(int **)(a1 + 64), a2);
  if ( v6 )
    return (**v6)(v6, a3, a4);
  else
    return 2147500037LL;
}
