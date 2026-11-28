/*
 * XREFs of sub_1803E6A00 @ 0x1803E6A00
 * Callers:
 *     sub_1805369E0 @ 0x1805369E0 (sub_1805369E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E6A00(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, int a6)
{
  __int64 v6; // rcx

  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, int))(*(_QWORD *)v6 + 24LL))(
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 2147500037LL;
}
