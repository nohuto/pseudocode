/*
 * XREFs of SHGetNameFromIDList @ 0x18001E840
 * Callers:
 *     sub_1800AA768 @ 0x1800AA768 (sub_1800AA768.c)
 *     sub_18011019C @ 0x18011019C (sub_18011019C.c)
 *     sub_1801242A8 @ 0x1801242A8 (sub_1801242A8.c)
 *     sub_18022EE64 @ 0x18022EE64 (sub_18022EE64.c)
 *     sub_180285F9C @ 0x180285F9C (sub_180285F9C.c)
 *     sub_1802DA7E0 @ 0x1802DA7E0 (sub_1802DA7E0.c)
 *     sub_18038D060 @ 0x18038D060 (sub_18038D060.c)
 *     sub_1803A93F8 @ 0x1803A93F8 (sub_1803A93F8.c)
 *     sub_1804A15E0 @ 0x1804A15E0 (sub_1804A15E0.c)
 *     sub_1804CAE7C @ 0x1804CAE7C (sub_1804CAE7C.c)
 *     sub_1804CD990 @ 0x1804CD990 (sub_1804CD990.c)
 *     sub_18053D204 @ 0x18053D204 (sub_18053D204.c)
 *     sub_18058BE28 @ 0x18058BE28 (sub_18058BE28.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetNameFromIDList(LPCITEMIDLIST pidl, SIGDN sigdnName, PWSTR *ppszName)
{
  int v5; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *ppszName = 0LL;
  v5 = SHCreateItemFromIDList(pidl, &stru_18061F1E8, &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, PWSTR *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           (unsigned int)sigdnName,
           ppszName);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
