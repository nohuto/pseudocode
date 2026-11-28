/*
 * XREFs of ?GetIconLocation@CClientExtractIcon@@UAGJIPAGIPAHPAI@Z @ 0x69BAC760
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CClientExtractIcon::GetIconLocation(
        CClientExtractIcon *this,
        unsigned int a2,
        char *pszIconFile,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  int *v6; // esi
  int v7; // ecx
  __int16 v8; // cx
  HKEY v9; // ecx
  unsigned __int16 *v11; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-18h]
  LPVOID pv; // [esp+14h] [ebp-8h] BYREF

  v6 = a5;
  *(_WORD *)pszIconFile = 0;
  v7 = *((_DWORD *)this + 9);
  if ( v7 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, int, _DWORD, LPVOID *))(*(_DWORD *)v7 + 12))(
           *(_DWORD *)(*(_DWORD *)v7 + 12),
           v7,
           458753,
           0,
           &pv) >= 0 )
    {
      StringCchCopyW(a4, pszIconFile, (unsigned __int16 *)pv, (unsigned int)v11, v12);
      CoTaskMemFree(pv);
    }
    v6 = a5;
  }
  v8 = *(_WORD *)pszIconFile;
  if ( !*(_WORD *)pszIconFile )
  {
    v9 = (HKEY)*((_DWORD *)this + 15);
    if ( !v9 )
      return -2147467259;
    SHRegGetStringEx(0, v9, L"DefaultIcon", 2u, pszIconFile, a4, v11, (unsigned int)v12);
    v8 = *(_WORD *)pszIconFile;
  }
  if ( v8 )
  {
    *a6 = 4;
    *v6 = PathParseIconLocationW((LPWSTR)pszIconFile);
    return 0;
  }
  return -2147467259;
}
