/*
 * XREFs of sub_18047DEAC @ 0x18047DEAC
 * Callers:
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 *     sub_18047F9C0 @ 0x18047F9C0 (sub_18047F9C0.c)
 *     sub_180481764 @ 0x180481764 (sub_180481764.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18047DDF0 @ 0x18047DDF0 (sub_18047DDF0.c)
 */

__int64 __fastcall sub_18047DEAC(__int64 a1, __int64 a2, LPBC *a3)
{
  __int64 v5; // rdx
  int v6; // ebx
  LPBC v7; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = CreateBindCtx(0, &ppbc);
  if ( v6 >= 0 )
  {
    v6 = sub_18047DDF0((__int64)ppbc, v5, a2);
    if ( v6 >= 0 )
    {
      v7 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v7->lpVtbl->AddRef)(v7);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v6;
}
