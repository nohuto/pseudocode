/*
 * XREFs of sub_180227C74 @ 0x180227C74
 * Callers:
 *     sub_180227D10 @ 0x180227D10 (sub_180227D10.c)
 *     sub_1802296F8 @ 0x1802296F8 (sub_1802296F8.c)
 *     sub_18022ABD4 @ 0x18022ABD4 (sub_18022ABD4.c)
 *     sub_18022C364 @ 0x18022C364 (sub_18022C364.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180227BC0 @ 0x180227BC0 (sub_180227BC0.c)
 */

__int64 __fastcall sub_180227C74(__int64 a1, __int64 a2, LPBC *a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // r8
  LPBC v7; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 >= 0 )
  {
    v5 = sub_180227BC0((__int64)ppbc, v4, v6);
    if ( v5 >= 0 )
    {
      v7 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v7->lpVtbl->AddRef)(v7);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v5;
}
