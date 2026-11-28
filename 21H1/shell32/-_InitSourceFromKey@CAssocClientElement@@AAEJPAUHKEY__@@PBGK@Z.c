/*
 * XREFs of ?_InitSourceFromKey@CAssocClientElement@@AAEJPAUHKEY__@@PBGK@Z @ 0x69A7104F
 * Callers:
 *     ?_InitSource@CAssocClientElement@@MAEJXZ @ 0x69A70C40 (-_InitSource@CAssocClientElement@@MAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z @ 0x698FA6C5 (-_QuerySourceCreateFromKey2@@YGJPAUHKEY__@@PBG1PAPAUIQuerySource@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FixNetscapeRegistration@CAssocClientElement@@AAEJXZ @ 0x69A700B6 (-_FixNetscapeRegistration@CAssocClientElement@@AAEJXZ.c)
 */

int __thiscall CAssocClientElement::_InitSourceFromKey(
        CAssocClientElement *this,
        HKEY hKey,
        LPCWSTR lpSubKey,
        unsigned int a4)
{
  int v5; // edi
  const unsigned __int16 *v7; // [esp+0h] [ebp-C0h]
  struct IQuerySource **v8; // [esp+4h] [ebp-BCh]
  HKEY phkResult; // [esp+Ch] [ebp-B4h] BYREF
  HKEY v10; // [esp+10h] [ebp-B0h] BYREF
  DWORD Type; // [esp+14h] [ebp-ACh] BYREF
  DWORD cbData; // [esp+18h] [ebp-A8h] BYREF
  BYTE Data[2]; // [esp+1Ch] [ebp-A4h] BYREF

  v5 = -2147024894;
  if ( !RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &phkResult) )
  {
    cbData = 160;
    if ( !RegQueryValueExW(phkResult, 0, 0, &Type, Data, &cbData) && Type == 1 )
    {
      if ( *(_WORD *)Data )
      {
        v10 = 0;
        if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &v10) )
        {
          v5 = _QuerySourceCreateFromKey2(
                 0,
                 (const unsigned __int16 *)v10,
                 (unsigned __int16 *)Data,
                 (const unsigned __int16 *)this + 6,
                 v7,
                 v8);
          RegCloseKey(v10);
        }
      }
    }
    RegCloseKey(phkResult);
    if ( v5 >= 0
      && !StrCmpICW(*((LPCWSTR *)this + 6), L"mail")
      && !StrCmpICW((LPCWSTR)Data, L"Netscape Messenger")
      && (*(int (__thiscall **)(_DWORD, char *, int, const WCHAR *))(*((_DWORD *)this + 1) + 24))(
           *(_DWORD *)(*((_DWORD *)this + 1) + 24),
           (char *)this + 4,
           34013184,
           L"open") < 0 )
    {
      return CAssocClientElement::_FixNetscapeRegistration(this);
    }
  }
  return v5;
}
