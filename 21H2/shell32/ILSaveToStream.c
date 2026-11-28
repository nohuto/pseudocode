/*
 * XREFs of ILSaveToStream @ 0x180297210
 * Callers:
 *     sub_1800DBC28 @ 0x1800DBC28 (sub_1800DBC28.c)
 *     sub_18040DEC0 @ 0x18040DEC0 (sub_18040DEC0.c)
 *     sub_18040DFF0 @ 0x18040DFF0 (sub_18040DFF0.c)
 *     sub_1804E26A0 @ 0x1804E26A0 (sub_1804E26A0.c)
 *     sub_18058D1DC @ 0x18058D1DC (sub_18058D1DC.c)
 * Callees:
 *     sub_180094E58 @ 0x180094E58 (sub_180094E58.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall ILSaveToStream(IStream *pstm, LPCITEMIDLIST pidl)
{
  HRESULT result; // eax
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = sub_180094E58(pidl, 0LL);
  if ( v5 > 0xFFFF )
    return -2147317563;
  result = ((__int64 (__fastcall *)(IStream *, unsigned int *, __int64))pstm->lpVtbl->Write)(pstm, &v5, 2LL);
  if ( result >= 0 )
  {
    if ( v5 )
      return ((__int64 (__fastcall *)(IStream *, LPCITEMIDLIST, _QWORD, _QWORD))pstm->lpVtbl->Write)(
               pstm,
               pidl,
               v5,
               0LL);
  }
  return result;
}
