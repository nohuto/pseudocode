/*
 * XREFs of _SHCreateFileExtractIconW@16 @ 0x69A74910
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     _SHCreateDefaultExtractIcon@8 @ 0x69955A60 (_SHCreateDefaultExtractIcon@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __stdcall SHCreateFileExtractIconW(LPCWSTR pszFile, DWORD dwFileAttributes, const IID *const riid, void **ppv)
{
  int v4; // edi
  DWORD v5; // ecx
  size_t v7; // [esp-4h] [ebp-2D0h]
  UINT v8; // [esp+0h] [ebp-2CCh]
  UINT v9; // [esp+4h] [ebp-2C8h]
  void *v10; // [esp+10h] [ebp-2BCh] BYREF
  WCHAR pszPath; // [esp+14h] [ebp-2B8h] BYREF
  int v12; // [esp+18h] [ebp-2B4h]

  *ppv = 0;
  v4 = -2147467259;
  LODWORD(v7) = 692;
  memset(&pszPath, 0, v7);
  if ( (unsigned int)SHGetFileInfoW(&pszPath, v5, (SHFILEINFOW *)0x4010, v8, v9) )
  {
    v4 = SHCreateDefaultExtractIcon(&_GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &v10);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v10 + 12))(*(_DWORD *)(*(_DWORD *)v10 + 12), v10, 12);
      if ( v4 >= 0 )
      {
        v4 = (*(int (__thiscall **)(_DWORD, void *, const WCHAR *, int))(*(_DWORD *)v10 + 20))(
               *(_DWORD *)(*(_DWORD *)v10 + 20),
               v10,
               L"*",
               v12);
        if ( v4 >= 0 )
          v4 = (**(int (__thiscall ***)(_DWORD, void *, const IID *const, void **))v10)(
                 **(_DWORD **)v10,
                 v10,
                 riid,
                 ppv);
      }
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v10);
  }
  return v4;
}
