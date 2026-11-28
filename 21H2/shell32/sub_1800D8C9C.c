/*
 * XREFs of sub_1800D8C9C @ 0x1800D8C9C
 * Callers:
 *     sub_1800D83D0 @ 0x1800D83D0 (sub_1800D83D0.c)
 *     sub_180222C24 @ 0x180222C24 (sub_180222C24.c)
 * Callees:
 *     sub_1800D8D44 @ 0x1800D8D44 (sub_1800D8D44.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D8C9C(__int64 a1, __int64 a2, LPBC *a3)
{
  HRESULT v5; // ebx
  LPBC v6; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 >= 0 )
  {
    v5 = sub_1800D8D44(ppbc, L"ProgressAggregatorProvider", a2);
    if ( v5 >= 0 )
    {
      v6 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v6->lpVtbl->AddRef)(v6);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v5;
}
