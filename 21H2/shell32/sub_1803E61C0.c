/*
 * XREFs of sub_1803E61C0 @ 0x1803E61C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E61C0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10)
{
  __int64 v10; // rcx

  v10 = *(_QWORD *)(a1 + 80);
  if ( v10 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int, __int64, __int64, int, __int64))(*(_QWORD *)v10 + 24LL))(
             v10,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10);
  else
    return 2147500037LL;
}
