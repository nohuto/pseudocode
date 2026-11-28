/*
 * XREFs of sub_1803CEFE8 @ 0x1803CEFE8
 * Callers:
 *     sub_1803CEE1C @ 0x1803CEE1C (sub_1803CEE1C.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803CE724 @ 0x1803CE724 (sub_1803CE724.c)
 */

__int64 __fastcall sub_1803CEFE8(__int64 a1, const WCHAR *a2, void **a3)
{
  IBindCtx *v5; // rdi
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // r8
  LPBC ppbc; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  v7 = CreateBindCtx(0, &ppbc);
  if ( v7 >= 0 )
  {
    v7 = sub_1803CE724((__int64)ppbc, v6, v8);
    if ( v7 >= 0 )
    {
      v5 = ppbc;
      ((void (__fastcall *)(LPBC))ppbc->lpVtbl->AddRef)(ppbc);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  if ( v7 >= 0 )
  {
    v7 = SHCreateItemFromParsingName(a2, v5, &riid, a3);
    ((void (__fastcall *)(IBindCtx *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)v7;
}
