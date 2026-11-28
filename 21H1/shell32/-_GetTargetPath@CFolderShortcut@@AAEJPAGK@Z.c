/*
 * XREFs of ?_GetTargetPath@CFolderShortcut@@AAEJPAGK@Z @ 0x69BB97F7
 * Callers:
 *     ?_LoadShortcut@CFolderShortcut@@AAEJXZ @ 0x69BB98B0 (-_LoadShortcut@CFolderShortcut@@AAEJXZ.c)
 *     ?_ShouldResolveOnBindToObject@CFolderShortcut@@AAEHPAUIBindCtx@@@Z @ 0x69BB996C (-_ShouldResolveOnBindToObject@CFolderShortcut@@AAEHPAUIBindCtx@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetPathFromIDListEx@16 @ 0x699651F0 (_SHGetPathFromIDListEx@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBGK0PAPAX@Z @ 0x69A60251 (-SHCoCreateInstanceAndLoadFromFile@@YGJABU_GUID@@PBGK0PAPAX@Z.c)
 */

HRESULT __thiscall CFolderShortcut::_GetTargetPath(CFolderShortcut *this, unsigned __int16 *pszPath, unsigned int a3)
{
  _DWORD *v3; // edi
  HRESULT InstanceAndLoadFromFile; // esi
  const struct _GUID *v5; // ecx
  size_t v7; // [esp-Ch] [ebp-22Ch]
  const WCHAR *v8; // [esp+0h] [ebp-220h]
  const struct _GUID *v9; // [esp+0h] [ebp-220h]
  void **v10; // [esp+4h] [ebp-21Ch]
  LPCITEMIDLIST pidl; // [esp+Ch] [ebp-214h] BYREF
  WCHAR pszPathOut[262]; // [esp+10h] [ebp-210h] BYREF

  v3 = (_DWORD *)((char *)this + 88);
  *pszPath = 0;
  if ( *((_DWORD *)this + 22)
    || (InstanceAndLoadFromFile = -2147467259, *((_WORD *)this + 66))
    && (HIDWORD(v7) = (char *)this + 132, LODWORD(v7) = 260, PathCchCombine(pszPathOut, v7, L"target.lnk", v8) >= 0)
    && (InstanceAndLoadFromFile = SHCoCreateInstanceAndLoadFromFile(v5, (const unsigned __int16 *)v5, v3, v9, v10),
        InstanceAndLoadFromFile >= 0) )
  {
    InstanceAndLoadFromFile = (*(int (__thiscall **)(_DWORD, _DWORD, LPCITEMIDLIST *))(*(_DWORD *)*v3 + 16))(
                                *(_DWORD *)(*(_DWORD *)*v3 + 16),
                                *v3,
                                &pidl);
    if ( !InstanceAndLoadFromFile )
    {
      SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 0);
      CoTaskMemFree((LPVOID)pidl);
    }
  }
  return InstanceAndLoadFromFile;
}
