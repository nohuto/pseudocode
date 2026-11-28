/*
 * XREFs of ?_EnsureRecycleBinDesktopIni@@YGJPBG@Z @ 0x6991B046
 * Callers:
 *     ?EnsureRecycleBinLocation@@YGJPBG@Z @ 0x69919CEC (-EnsureRecycleBinLocation@@YGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z @ 0x6991B18A (-SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall _EnsureRecycleBinDesktopIni@<eax>(int a1@<ecx>, int a2@<esi>)
{
  HRESULT v2; // edi
  void *v3; // ebx
  void *v4; // ebx
  size_t v6; // [esp-Ch] [ebp-224h]
  const WCHAR *v7; // [esp+0h] [ebp-218h]
  void *v8; // [esp+4h] [ebp-214h] BYREF
  PCWSTR psz1; // [esp+8h] [ebp-210h] BYREF
  WCHAR pszPathOut[260]; // [esp+Ch] [ebp-20Ch] BYREF

  HIDWORD(v6) = a1;
  LODWORD(v6) = 260;
  v2 = PathCchCombine(pszPathOut, v6, L"desktop.ini", v7);
  if ( v2 >= 0 )
  {
    v2 = SHGetCachedPrivateProfile(pszPathOut, 0x200000, &v8);
    if ( v2 >= 0 )
    {
      v3 = v8;
      psz1 = 0;
      v2 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, const WCHAR *, _DWORD, _DWORD, PCWSTR *, int))(*(_DWORD *)v8 + 24))(
             *(_DWORD *)(*(_DWORD *)v8 + 24),
             v8,
             L".ShellClassInfo",
             L"CLSID",
             0,
             0,
             &psz1,
             a2);
      if ( v2 < 0 || StrCmpIW(psz1, L"{645FF040-5081-101B-9F08-00AA002F954E}") )
        v2 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, const WCHAR *, _DWORD, const WCHAR *))(*(_DWORD *)v3 + 40))(
               *(_DWORD *)(*(_DWORD *)v3 + 40),
               v3,
               L".ShellClassInfo",
               L"CLSID",
               0,
               L"{645FF040-5081-101B-9F08-00AA002F954E}");
      CoTaskMemFree((LPVOID)psz1);
      if ( v2 >= 0 )
      {
        v4 = v8;
        psz1 = 0;
        if ( (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, const wchar_t *, _DWORD, _DWORD, PCWSTR *))(*(_DWORD *)v8 + 24))(
               *(_DWORD *)(*(_DWORD *)v8 + 24),
               v8,
               L".ShellClassInfo",
               L"LocalizedResourceName",
               0,
               0,
               &psz1) < 0
          || StrCmpIW(psz1, L"@%SystemRoot%\\system32\\shell32.dll,-8964") )
        {
          (*(void (__thiscall **)(_DWORD, void *, const wchar_t *, const wchar_t *, _DWORD, const WCHAR *))(*(_DWORD *)v4 + 40))(
            *(_DWORD *)(*(_DWORD *)v4 + 40),
            v4,
            L".ShellClassInfo",
            L"LocalizedResourceName",
            0,
            L"@%SystemRoot%\\system32\\shell32.dll,-8964");
        }
        CoTaskMemFree((LPVOID)psz1);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return v2;
}
