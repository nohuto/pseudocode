/*
 * XREFs of ?_CreateRepairedNetscapeRegistration@CAssocClientElement@@AAEHPAUHKEY__@@@Z @ 0x69A6FB3A
 * Callers:
 *     ?_FixNetscapeRegistration@CAssocClientElement@@AAEJXZ @ 0x69A700B6 (-_FixNetscapeRegistration@CAssocClientElement@@AAEJXZ.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ExeFromCmd@@YGJPBGW4EvaluateSystemCommandTemplateOptions@@PAPAG@Z @ 0x69A6FFB8 (-_ExeFromCmd@@YGJPBGW4EvaluateSystemCommandTemplateOptions@@PAPAG@Z.c)
 *     ?_RegSetVolatileString@@YGJPAUHKEY__@@PBG1@Z @ 0x69A71318 (-_RegSetVolatileString@@YGJPAUHKEY__@@PBG1@Z.c)
 */

int __userpurge CAssocClientElement::_CreateRepairedNetscapeRegistration@<eax>(unsigned int a1@<ebx>, HKEY a2)
{
  int v3; // esi
  const unsigned __int16 *v5; // [esp-4h] [ebp-224h]
  const unsigned __int16 *v6; // [esp-4h] [ebp-224h]
  unsigned int v7; // [esp-4h] [ebp-224h]
  unsigned int v8; // [esp-4h] [ebp-224h]
  const unsigned __int16 *v9; // [esp-4h] [ebp-224h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v12; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v13; // [esp+0h] [ebp-220h]
  const unsigned __int16 *v14; // [esp+0h] [ebp-220h]
  HKEY phkResult; // [esp+8h] [ebp-218h] BYREF
  LONG v16; // [esp+Ch] [ebp-214h] BYREF
  LONG cbData; // [esp+10h] [ebp-210h] BYREF
  HKEY__ Data[130]; // [esp+14h] [ebp-20Ch] BYREF

  v3 = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Clients\\Mail\\Netscape Messenger", 0, 0x20019u, &phkResult) )
  {
    v5 = (const unsigned __int16 *)a1;
    cbData = 260;
    if ( !RegQueryValueW(phkResult, L"Protocols\\mailto\\DefaultIcon", (LPWSTR)Data, &cbData) )
    {
      PathParseIconLocationW((LPWSTR)Data);
      StringCchCatW(260, Data, L",-1349", a1, v10);
      _RegSetVolatileString(Data, v6, v11);
    }
    cbData = 260;
    if ( !RegQueryValueW(phkResult, 0, (LPWSTR)Data, &cbData) && !_RegSetVolatileString(Data, v5, v10) )
    {
      v16 = 260;
      if ( !RegQueryValueW(phkResult, L"Protocols\\mailto\\shell\\open\\command", (LPWSTR)Data, &v16)
        && _ExeFromCmd(Data, 0, &cbData) >= 0 )
      {
        StringCchCopyW(260, (char *)Data, (unsigned __int16 *)cbData, v7, v12);
        CoTaskMemFree((LPVOID)cbData);
        PathQuoteSpacesW((LPWSTR)Data);
        StringCchCatW(260, Data, L" -mail", v8, v13);
        if ( !_RegSetVolatileString(Data, v9, v14) )
          v3 = 1;
      }
    }
    RegCloseKey(phkResult);
  }
  return v3;
}
