/*
 * XREFs of sub_1801F9528 @ 0x1801F9528
 * Callers:
 *     sub_1801FC12C @ 0x1801FC12C (sub_1801FC12C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1801F9528(__int64 a1)
{
  HRESULT result; // eax
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-28h] BYREF
  LPMONIKER ppmk; // [rsp+38h] [rbp-20h] BYREF

  result = CreateClassMoniker(&stru_180625870, &ppmk);
  if ( result >= 0 )
  {
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE, __int64, __int64, LPMONIKER, __int64))pprot->lpVtbl->Register)(
        pprot,
        1LL,
        (a1 + 96) & -(__int64)(a1 != 0),
        ppmk,
        a1 + 1048);
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
    }
    return ((__int64 (__fastcall *)(LPMONIKER))ppmk->lpVtbl->Release)(ppmk);
  }
  return result;
}
