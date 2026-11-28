/*
 * XREFs of sub_18000C634 @ 0x18000C634
 * Callers:
 *     sub_18000BFBC @ 0x18000BFBC (sub_18000BFBC.c)
 *     sub_18000C498 @ 0x18000C498 (sub_18000C498.c)
 *     sub_1801E98A4 @ 0x1801E98A4 (sub_1801E98A4.c)
 *     sub_18029417C @ 0x18029417C (sub_18029417C.c)
 *     sub_1803484B8 @ 0x1803484B8 (sub_1803484B8.c)
 *     sub_1803D2700 @ 0x1803D2700 (sub_1803D2700.c)
 *     sub_1804162D0 @ 0x1804162D0 (sub_1804162D0.c)
 *     sub_1804BBB40 @ 0x1804BBB40 (sub_1804BBB40.c)
 *     sub_1804E6FF0 @ 0x1804E6FF0 (sub_1804E6FF0.c)
 * Callees:
 *     sub_18004F828 @ 0x18004F828 (sub_18004F828.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000C634(PCWSTR pszPath, int a2, const IID *a3, void **a4)
{
  HRESULT v8; // ebx
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  _DWORD v11[148]; // [rsp+30h] [rbp-288h] BYREF

  *a4 = 0LL;
  memset(&v11[1], 0, 0x24CuLL);
  v11[0] = a2;
  v8 = sub_18004F828(0LL, v11, &pbc);
  if ( v8 >= 0 )
  {
    v8 = SHCreateItemFromParsingName(pszPath, pbc, a3, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)v8;
}
