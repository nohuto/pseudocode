/*
 * XREFs of _CreatePerUserProtocolIdentifier@4 @ 0x69CC5175
 * Callers:
 *     ?_HandleMissingProtocolIdentifier@CAssocProgidElement@@IAEJXZ @ 0x698D2E7D (-_HandleMissingProtocolIdentifier@CAssocProgidElement@@IAEJXZ.c)
 *     ?SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x6996B9D8 (-SetUserAssoc@@YGJW4UASET@@PBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

void *__thiscall CreatePerUserProtocolIdentifier(unsigned __int16 *this)
{
  void *v2; // eax
  void *v3; // esi
  size_t v5; // [esp-4h] [ebp-224h]
  unsigned int v6; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-21Ch]
  const unsigned __int16 *v9; // [esp+4h] [ebp-21Ch]
  int v10; // [esp+8h] [ebp-218h]
  WCHAR v11[262]; // [esp+10h] [ebp-210h] BYREF

  LODWORD(v5) = 484;
  qmemcpy(v11, L"Software\\Classes\\", 0x24u);
  memset(&v11[18], 0, v5);
  v2 = (void *)StringCchCatW(260, v11, this, v6, v8);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v2 = (void *)SHRegSetString(v11, HKEY_CURRENT_USER, L"URL Protocol", (unsigned __int16 *)&pszSubIdList, v7, v9);
    v3 = v2;
    if ( (int)v2 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    v2,
    (unsigned int)v7,
    (const char *)v9,
    v10);
  return v3;
}
