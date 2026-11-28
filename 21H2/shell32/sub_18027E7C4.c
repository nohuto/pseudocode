/*
 * XREFs of sub_18027E7C4 @ 0x18027E7C4
 * Callers:
 *     sub_1802882B0 @ 0x1802882B0 (sub_1802882B0.c)
 *     sub_1803B3514 @ 0x1803B3514 (sub_1803B3514.c)
 *     sub_1803B5A04 @ 0x1803B5A04 (sub_1803B5A04.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027E704 @ 0x18027E704 (sub_18027E704.c)
 */

__int64 __fastcall sub_18027E7C4(__int64 a1, __int64 a2, LPBC *a3)
{
  int v6; // ebx
  LPBC v7; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = CreateBindCtx(0, &ppbc);
  if ( v6 >= 0 )
  {
    v6 = sub_18027E704((__int64)ppbc, a1, a2);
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
