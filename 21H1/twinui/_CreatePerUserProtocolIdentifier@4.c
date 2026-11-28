/*
 * XREFs of _CreatePerUserProtocolIdentifier@4 @ 0x103BE95D
 * Callers:
 *     ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x103BE318 (-SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x101072DA (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x102083EE (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

void *__thiscall CreatePerUserProtocolIdentifier(unsigned __int16 *this)
{
  void *v2; // eax
  void *v3; // esi
  void *v5; // eax
  size_t v6; // [esp-4h] [ebp-224h]
  unsigned int v7; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-220h]
  unsigned int v9; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-21Ch]
  const char *v11; // [esp+4h] [ebp-21Ch]
  const char *v12; // [esp+4h] [ebp-21Ch]
  int v13; // [esp+8h] [ebp-218h]
  WCHAR v14[262]; // [esp+10h] [ebp-210h] BYREF
  int retaddr; // [esp+224h] [ebp+4h]

  LODWORD(v6) = 484;
  qmemcpy(v14, L"Software\\Classes\\", 0x24u);
  memset(&v14[18], 0, v6);
  v2 = (void *)StringCchCatW(260, this, v7, v10);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      54,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      v2,
      (unsigned int)v8,
      v11,
      v13);
    return v3;
  }
  v5 = (void *)SHRegSetString(
                 v14,
                 HKEY_CURRENT_USER,
                 (const WCHAR *)&stru_10047364,
                 (BYTE *)&pszDefault,
                 v8,
                 (const unsigned __int16 *)v11);
  v3 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      55,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      v5,
      v9,
      v12,
      v13);
    return v3;
  }
  return 0;
}
