/*
 * XREFs of ?SetScheme@CActiveDesktop@@UAGJPBGK@Z @ 0x69C75370
 * Callers:
 *     ?GetScheme@CActiveDesktop@@UAGJPAGPAKK@Z @ 0x69C75080 (-GetScheme@CActiveDesktop@@UAGJPAGPAKK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ApplyChanges@CActiveDesktop@@UAGJK@Z @ 0x69C74FA0 (-ApplyChanges@CActiveDesktop@@UAGJK@Z.c)
 *     ?_Initialize@CActiveDesktop@@AAEXXZ @ 0x69C75833 (-_Initialize@CActiveDesktop@@AAEXXZ.c)
 */

int __stdcall CActiveDesktop::SetScheme(CActiveDesktop *this, unsigned __int16 *lpSubKey, char a3)
{
  unsigned int v3; // esi
  int result; // eax
  CActiveDesktop *v5; // esi
  CActiveDesktop *v6; // esi
  LSTATUS v7; // [esp+14h] [ebp-10h] BYREF
  HKEY hKey; // [esp+18h] [ebp-Ch] BYREF
  HKEY phkResult; // [esp+1Ch] [ebp-8h] BYREF

  if ( *((_DWORD *)this + 272) && (a3 & 4) != 0 )
    return -2147467259;
  if ( !lpSubKey )
    return -2147024809;
  v3 = wcslen(lpSubKey);
  if ( v3 > 0x103 )
    return -2147024809;
  if ( a3 < 0 )
  {
    if ( RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme\\Location",
           0,
           0,
           0,
           4u,
           0,
           &phkResult,
           0) )
    {
      return -2147467259;
    }
    v7 = RegCreateKeyExW(phkResult, lpSubKey, 0, 0, 0, 0x20006u, 0, &hKey, 0);
    if ( !v7 )
      RegCloseKey(hKey);
    RegCloseKey(phkResult);
    if ( v7 )
      return -2147467259;
  }
  if ( (a3 & 4) != 0 )
  {
    result = _AllocStringWorker<CTLocalAllocPolicy>(lpSubKey, v3, 1, &v7);
    if ( result < 0 )
      return result;
    v5 = this;
    LocalFree(*((HLOCAL *)this + 265));
    *((_DWORD *)this + 265) = v7;
  }
  else
  {
    v5 = this;
  }
  if ( (a3 & 8) != 0 )
  {
    if ( (a3 & 1) != 0 )
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
        L"Display",
        1u,
        lpSubKey,
        2 * wcslen(lpSubKey) + 2);
    if ( (a3 & 2) != 0 )
      SHSetValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Internet Explorer\\Desktop\\Scheme",
        L"Edit",
        1u,
        lpSubKey,
        2 * wcslen(lpSubKey) + 2);
  }
  if ( (a3 & 0x30) != 0 )
  {
    v6 = (CActiveDesktop *)((char *)v5 - 4);
    CActiveDesktop::_Initialize(v6);
    CActiveDesktop::ApplyChanges(v6, (a3 & 0x10) != 0 ? 45 : 9);
  }
  return 0;
}
