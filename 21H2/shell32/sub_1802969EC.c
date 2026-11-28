/*
 * XREFs of sub_1802969EC @ 0x1802969EC
 * Callers:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_180093FF0 @ 0x180093FF0 (sub_180093FF0.c)
 *     sub_1800967E0 @ 0x1800967E0 (sub_1800967E0.c)
 *     sub_180098298 @ 0x180098298 (sub_180098298.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180296938 @ 0x180296938 (sub_180296938.c)
 */

__int64 __fastcall sub_1802969EC(__int64 a1, __int64 a2, LPBC *a3)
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
    v5 = sub_180296938((__int64)ppbc, v4, v6);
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
