/*
 * XREFs of SHSetLocalizedName @ 0x1802519E0
 * Callers:
 *     sub_180250464 @ 0x180250464 (sub_180250464.c)
 *     sub_180278E40 @ 0x180278E40 (sub_180278E40.c)
 *     sub_180467870 @ 0x180467870 (sub_180467870.c)
 *     sub_18049C34C @ 0x18049C34C (sub_18049C34C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180240924 @ 0x180240924 (sub_180240924.c)
 *     sub_18024EC3C @ 0x18024EC3C (sub_18024EC3C.c)
 *     sub_18024F82C @ 0x18024F82C (sub_18024F82C.c)
 */

HRESULT __stdcall SHSetLocalizedName(PCWSTR pszPath, PCWSTR pszResModule, int idsRes)
{
  HRESULT v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  HRESULT v9; // esi
  HRESULT v10; // ebx
  HRESULT v11; // eax
  int v12; // eax
  IBindCtx *pbc; // [rsp+20h] [rbp-48h] BYREF
  void *ppv; // [rsp+28h] [rbp-40h] BYREF

  v6 = sub_18008B750();
  v9 = v6;
  v10 = v6;
  if ( v6 < 0 )
  {
    sub_180240924((__int64)L"SHSetLocalizedName failed SHCoInitialize: %s - 0x%08x\n", pszPath, (unsigned int)v6);
  }
  else
  {
    pbc = 0LL;
    v10 = sub_18024EC3C(v8, v7, &pbc);
    if ( v10 >= 0 )
    {
      ppv = 0LL;
      v11 = SHCreateItemFromParsingName(pszPath, pbc, &riid, &ppv);
      v10 = v11;
      if ( v11 < 0 )
      {
        sub_180240924(
          (__int64)L"SHSetLocalizedName failed SHCreateItemFromParsingName: %s - 0x%08x\n",
          pszPath,
          (unsigned int)v11);
      }
      else
      {
        v12 = sub_18024F82C((__int64)ppv, (__int64)pszResModule, idsRes);
        v10 = v12;
        if ( v12 < 0 )
          sub_180240924(
            (__int64)L"SHSetLocalizedName failed SHSetLocalizedNameOnItem: %s - 0x%08x\n",
            pszPath,
            (unsigned int)v12);
      }
      sub_180006170((__int64 *)&ppv);
    }
    sub_1800056F0((__int64 *)&pbc);
  }
  if ( !v9 )
    CoUninitialize();
  return v10;
}
