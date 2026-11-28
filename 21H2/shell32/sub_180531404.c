/*
 * XREFs of sub_180531404 @ 0x180531404
 * Callers:
 *     sub_18044A990 @ 0x18044A990 (sub_18044A990.c)
 *     sub_18044AA70 @ 0x18044AA70 (sub_18044AA70.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180531374 @ 0x180531374 (sub_180531374.c)
 */

__int64 __fastcall sub_180531404(
        HWND a1,
        __int64 a2,
        unsigned int (__fastcall *a3)(__int64, __int64, __int64),
        __int64 a4)
{
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = -1LL;
  if ( a3 && a3(1LL, a2, a4) == -2147467260 )
    return 2147500036LL;
  v9 = sub_180531374(a1, (int *)a2, &v11);
  v10 = v9;
  if ( a3 )
  {
    if ( !v9 )
    {
      *(_QWORD *)(a2 + 8) = v11;
      a3(2LL, a2, a4);
    }
  }
  return v10;
}
