/*
 * XREFs of sub_180321210 @ 0x180321210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180321210(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  *a4 = 0;
  if ( (*(unsigned int (**)(void))(a1 + 64))() )
    *a4 |= 8u;
  return 0LL;
}
