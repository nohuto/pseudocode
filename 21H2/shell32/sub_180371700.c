/*
 * XREFs of sub_180371700 @ 0x180371700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180371A24 @ 0x180371A24 (sub_180371A24.c)
 */

__int64 __fastcall sub_180371700(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  int v10; // r10d

  v10 = sub_180371A24(a1 - 8);
  if ( v10 < 0 )
  {
    if ( a6 )
      *a6 = 0LL;
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int, _QWORD *))(**(_QWORD **)(a1 + 32) + 96LL))(
                           *(_QWORD *)(a1 + 32),
                           a2,
                           a3,
                           a4,
                           a5,
                           a6);
  }
  return (unsigned int)v10;
}
