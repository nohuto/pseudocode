/*
 * XREFs of sub_18024EC3C @ 0x18024EC3C
 * Callers:
 *     sub_18024FEC4 @ 0x18024FEC4 (sub_18024FEC4.c)
 *     SHSetLocalizedName @ 0x1802519E0 (SHSetLocalizedName.c)
 * Callees:
 *     sub_1800B8F9C @ 0x1800B8F9C (sub_1800B8F9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18024EC3C(__int64 a1, __int64 a2, LPBC *a3)
{
  int v4; // ebx
  LPBC v5; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = sub_1800B8F9C((__int64)ppbc, (__int64)L"Don't Translate Aliases", 0LL);
    if ( v4 >= 0 )
    {
      v5 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v5->lpVtbl->AddRef)(v5);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
