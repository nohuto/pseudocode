/*
 * XREFs of sub_1804AD480 @ 0x1804AD480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE404 @ 0x1804AE404 (sub_1804AE404.c)
 */

__int64 __fastcall sub_1804AD480(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        volatile __int64 *a6,
        _DWORD *a7)
{
  int v11; // edi

  *a6 = 0LL;
  v11 = sub_1804AE404(a1 - 24);
  if ( v11 < 0
    || (v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, volatile __int64 *, _DWORD *))(**(_QWORD **)(a1 + 112) + 24LL))(
                *(_QWORD *)(a1 + 112),
                a2,
                a3,
                a4,
                a5,
                a6,
                a7),
        v11 < 0) )
  {
    sub_180059218(a6, 0LL);
    if ( a7 )
      *a7 = 0;
  }
  return (unsigned int)v11;
}
