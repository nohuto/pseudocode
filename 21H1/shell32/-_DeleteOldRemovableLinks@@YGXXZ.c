/*
 * XREFs of ?_DeleteOldRemovableLinks@@YGXXZ @ 0x69A949C5
 * Callers:
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHCloneSpecialIDList@12 @ 0x6996B5E0 (_SHCloneSpecialIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _SHDeleteFilePidl@8 @ 0x69A11E63 (_SHDeleteFilePidl@8.c)
 */

void __stdcall _DeleteOldRemovableLinks()
{
  ITEMIDLIST *v0; // edi
  const ITEMIDLIST *v1; // esi
  LPCWSTR *v2; // eax
  HRESULT v3; // esi
  int v4; // esi
  int DriveNumberW; // eax
  int v6; // eax
  unsigned int v7; // [esp+0h] [ebp-448h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-444h]
  void (__stdcall *v9)(LPVOID); // [esp+Ch] [ebp-43Ch] BYREF
  unsigned __int16 *v10; // [esp+10h] [ebp-438h] BYREF
  void *v11; // [esp+14h] [ebp-434h] BYREF
  LPVOID pv; // [esp+18h] [ebp-430h] BYREF
  void *v13; // [esp+1Ch] [ebp-42Ch] BYREF
  void *ppv; // [esp+20h] [ebp-428h] BYREF
  LPCITEMIDLIST pidl; // [esp+24h] [ebp-424h] BYREF
  _BYTE v16[4]; // [esp+28h] [ebp-420h] BYREF
  unsigned __int16 *v17; // [esp+2Ch] [ebp-41Ch] BYREF
  WCHAR FileName[260]; // [esp+30h] [ebp-418h] BYREF
  WCHAR pszPath[262]; // [esp+238h] [ebp-210h] BYREF

  v0 = SHCloneSpecialIDList(0, 9, 1);
  if ( v0 )
  {
    if ( SHBindToObject(0, v0, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      if ( !(*(int (__thiscall **)(_DWORD, void *, _DWORD, int, void **))(*(_DWORD *)ppv + 16))(
              *(_DWORD *)(*(_DWORD *)ppv + 16),
              ppv,
              0,
              64,
              &v13) )
      {
        while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, _BYTE *))(*(_DWORD *)v13 + 12))(
                   *(_DWORD *)(*(_DWORD *)v13 + 12),
                   v13,
                   1,
                   &pidl,
                   v16) )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, int, LPCITEMIDLIST *, GUID *, _DWORD, void **))(*(_DWORD *)ppv + 40))(
                 *(_DWORD *)(*(_DWORD *)ppv + 40),
                 ppv,
                 0,
                 1,
                 &pidl,
                 &_GUID_000214f9_0000_0000_c000_000000000046,
                 0,
                 &v11) >= 0
            && (*(int (__thiscall **)(_DWORD, void *, LPVOID *))(*(_DWORD *)v11 + 16))(
                 *(_DWORD *)(*(_DWORD *)v11 + 16),
                 v11,
                 &pv) >= 0 )
          {
            v1 = (const ITEMIDLIST *)pv;
            pszPath[0] = 0;
            if ( pv )
            {
              v17 = 0;
              v2 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v17);
              v3 = SHGetPathFromIDListAlloc(v1, v2, 2);
              if ( v3 >= 0 )
                v3 = StringCchCopyW(260, (char *)pszPath, v17, v7, v8);
              v4 = ~v3;
              if ( v17 )
              {
                v10 = v17;
                v9 = CoTaskMemFree;
                wistd::invoke<int (__stdcall *)(void *),void * &>(&v9, &v10);
              }
              if ( v4 < 0 )
              {
                if ( PathIsRootW(pszPath) )
                {
                  DriveNumberW = PathGetDriveNumberW(pszPath);
                  if ( DriveType(DriveNumberW) == 2 || (v6 = PathGetDriveNumberW(pszPath), DriveType(v6) == 1) )
                  {
                    if ( DisplayNameOfW(
                           (CControlPanelCategoryFolder *)ppv,
                           (const struct _ITEMID_CHILD *)pidl,
                           (enum CPVIEW)0x8000,
                           FileName,
                           0x104u) >= 0 )
                      SHDeleteFilePidl(FileName);
                  }
                }
              }
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree((LPVOID)pidl);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(v0);
  }
}
