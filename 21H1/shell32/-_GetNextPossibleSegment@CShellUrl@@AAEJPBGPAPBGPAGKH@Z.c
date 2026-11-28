/*
 * XREFs of ?_GetNextPossibleSegment@CShellUrl@@AAEJPBGPAPBGPAGKH@Z @ 0x69B45C33
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z @ 0x69B4620D (-_ParseNextSegment@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PBGPAHH@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 */

int __thiscall CShellUrl::_GetNextPossibleSegment(
        CShellUrl *this,
        LPCWSTR pszPath,
        const unsigned __int16 **a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int a6)
{
  unsigned __int16 *v6; // ebx
  WCHAR *v7; // esi
  PWSTR v8; // eax
  const unsigned __int16 *v9; // eax
  const unsigned __int16 *v11; // eax
  PWSTR v12; // eax
  const unsigned __int16 *v13; // ebx
  const unsigned __int16 *v14; // [esp+0h] [ebp-1060h]
  unsigned int v15; // [esp+4h] [ebp-105Ch]
  WCHAR v16[2084]; // [esp+14h] [ebp-104Ch] BYREF

  v6 = (unsigned __int16 *)pszPath;
  v7 = (WCHAR *)pszPath;
  if ( PathIsUNCW(pszPath) )
  {
    v7 = (WCHAR *)(pszPath + 2);
    if ( a6 )
    {
      v8 = StrChrW(pszPath + 2, 0x5Cu);
      if ( v8 )
        v7 = v8 + 1;
    }
  }
  if ( *a3 )
  {
    v9 = StrRChrW(v7, *a3, 0x20u);
    *a3 = v9;
    if ( !v9 )
    {
      *a4 = 0;
      return 1;
    }
  }
  else
  {
    v11 = StrChrW(v7, 0x5Cu);
    *a3 = v11;
    if ( !v11 )
      *a3 = StrChrW(v7, 0x2Fu);
    v12 = StrChrW(v7, 0x23u);
    v13 = v12;
    if ( v12 && (!*a3 || v12 < *a3) )
    {
      StringCchCopyNW(v7, v12 - v7 + 1, v14, v15);
      if ( PathIsContentTypeW(v16, L"text/html") )
        *a3 = v13;
    }
    v9 = *a3;
    if ( !*a3 )
    {
      v9 = &v7[lstrlenW(v7)];
      *a3 = v9;
    }
    v6 = (unsigned __int16 *)pszPath;
  }
  StringCchCopyNW(v6, v9 - v6 + 1, v14, v15);
  return 0;
}
