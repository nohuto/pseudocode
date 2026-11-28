/*
 * XREFs of SHCreateItemFromParsingName @ 0x1800B8DF0
 * Callers:
 *     sub_18000C634 @ 0x18000C634 (sub_18000C634.c)
 *     sub_180032E70 @ 0x180032E70 (sub_180032E70.c)
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 *     sub_1800D1F68 @ 0x1800D1F68 (sub_1800D1F68.c)
 *     sub_1800D774C @ 0x1800D774C (sub_1800D774C.c)
 *     sub_180151A30 @ 0x180151A30 (sub_180151A30.c)
 *     sub_18021EAC4 @ 0x18021EAC4 (sub_18021EAC4.c)
 *     sub_180235DF0 @ 0x180235DF0 (sub_180235DF0.c)
 *     sub_18024FEC4 @ 0x18024FEC4 (sub_18024FEC4.c)
 *     SHGetPropertyStoreFromParsingName @ 0x180251450 (SHGetPropertyStoreFromParsingName.c)
 *     SHSetLocalizedName @ 0x1802519E0 (SHSetLocalizedName.c)
 *     sub_18026FF4C @ 0x18026FF4C (sub_18026FF4C.c)
 *     sub_18028C214 @ 0x18028C214 (sub_18028C214.c)
 *     sub_18028EBFC @ 0x18028EBFC (sub_18028EBFC.c)
 *     sub_1802AD220 @ 0x1802AD220 (sub_1802AD220.c)
 *     sub_1802AD3C0 @ 0x1802AD3C0 (sub_1802AD3C0.c)
 *     sub_1802AD754 @ 0x1802AD754 (sub_1802AD754.c)
 *     sub_1802C2B60 @ 0x1802C2B60 (sub_1802C2B60.c)
 *     sub_1802CC3C4 @ 0x1802CC3C4 (sub_1802CC3C4.c)
 *     sub_1802D37F8 @ 0x1802D37F8 (sub_1802D37F8.c)
 *     sub_1802D4DA0 @ 0x1802D4DA0 (sub_1802D4DA0.c)
 *     sub_18030D700 @ 0x18030D700 (sub_18030D700.c)
 *     sub_18034602C @ 0x18034602C (sub_18034602C.c)
 *     sub_180348CB0 @ 0x180348CB0 (sub_180348CB0.c)
 *     sub_180349570 @ 0x180349570 (sub_180349570.c)
 *     sub_18035E3D0 @ 0x18035E3D0 (sub_18035E3D0.c)
 *     sub_1803B5A04 @ 0x1803B5A04 (sub_1803B5A04.c)
 *     sub_1803CEFE8 @ 0x1803CEFE8 (sub_1803CEFE8.c)
 *     sub_1803D49B0 @ 0x1803D49B0 (sub_1803D49B0.c)
 *     sub_1803D5924 @ 0x1803D5924 (sub_1803D5924.c)
 *     sub_18041C78C @ 0x18041C78C (sub_18041C78C.c)
 *     sub_180421950 @ 0x180421950 (sub_180421950.c)
 *     sub_180421D04 @ 0x180421D04 (sub_180421D04.c)
 *     sub_1804A8774 @ 0x1804A8774 (sub_1804A8774.c)
 *     sub_1804A90FC @ 0x1804A90FC (sub_1804A90FC.c)
 *     sub_1804B5F0C @ 0x1804B5F0C (sub_1804B5F0C.c)
 *     sub_1804BBB40 @ 0x1804BBB40 (sub_1804BBB40.c)
 *     sub_1804C283C @ 0x1804C283C (sub_1804C283C.c)
 *     sub_1804C6DA8 @ 0x1804C6DA8 (sub_1804C6DA8.c)
 *     sub_1804FF9AC @ 0x1804FF9AC (sub_1804FF9AC.c)
 *     sub_180505BDC @ 0x180505BDC (sub_180505BDC.c)
 *     sub_180505E2C @ 0x180505E2C (sub_180505E2C.c)
 *     sub_180515B5C @ 0x180515B5C (sub_180515B5C.c)
 *     sub_1805170A0 @ 0x1805170A0 (sub_1805170A0.c)
 *     sub_18058C6CC @ 0x18058C6CC (sub_18058C6CC.c)
 *     sub_18058F160 @ 0x18058F160 (sub_18058F160.c)
 * Callees:
 *     sub_1800561B0 @ 0x1800561B0 (sub_1800561B0.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800B8CD4 @ 0x1800B8CD4 (sub_1800B8CD4.c)
 *     sub_1800B8F18 @ 0x1800B8F18 (sub_1800B8F18.c)
 *     sub_1800B8F9C @ 0x1800B8F9C (sub_1800B8F9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemFromParsingName(PCWSTR pszPath, IBindCtx *pbc, const IID *const riid, void **ppv)
{
  HRESULT v8; // ebx
  IBindCtx *pbca; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF

  *ppv = 0LL;
  v8 = sub_1800561B0((__int64)pszPath, &v12);
  if ( v8 >= 0 )
  {
    v8 = sub_1800B8F18(pbc, L"ParseAndCreateItem", v12, &pbca);
    if ( v8 >= 0 )
    {
      if ( !pbc )
        v8 = sub_1800B8F9C(pbca, L"Parse Translate Aliases", 0LL);
      if ( v8 >= 0 )
      {
        v8 = SHParseDisplayName(pszPath, pbca, &ppidl, 0, 0LL);
        if ( v8 >= 0 )
        {
          v8 = sub_1800B8CD4((__int64)pbca, (__int64)riid, ppv);
          if ( v8 < 0 )
            v8 = SHCreateItemFromIDList(ppidl, riid, ppv);
          CoTaskMemFree(ppidl);
        }
      }
      ((void (__fastcall *)(IBindCtx *))pbca->lpVtbl->Release)(pbca);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v8;
}
