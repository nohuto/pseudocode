/*
 * XREFs of sub_1801EBA28 @ 0x1801EBA28
 * Callers:
 *     sub_1801F3530 @ 0x1801F3530 (sub_1801F3530.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB898 @ 0x1801EB898 (sub_1801EB898.c)
 */

__int64 __fastcall sub_1801EBA28(__int64 a1, __int64 a2, LPBC *a3)
{
  int v4; // ebx
  __int64 v5; // r8
  LPBC v6; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = sub_1801EB898((__int64)ppbc, (__int64)L"Avoid Drive Restriction Policy", v5);
    if ( v4 >= 0 )
    {
      v6 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v6->lpVtbl->AddRef)(v6);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
