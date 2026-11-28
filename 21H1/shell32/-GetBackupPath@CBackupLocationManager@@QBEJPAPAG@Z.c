/*
 * XREFs of ?GetBackupPath@CBackupLocationManager@@QBEJPAPAG@Z @ 0x69C38A91
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QBEJPBGPAUIShellLinkW@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C38325 (-CreateBackupLnk@CBackupLocationManager@@QBEJPBGPAUIShellLinkW@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x69C384AC (-CreateBackupLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 */

int __thiscall CBackupLocationManager::GetBackupPath(CBackupLocationManager *this, unsigned __int16 **ppwsz)
{
  int v3; // esi
  const ITEMIDLIST *v4; // esi
  LPCWSTR *v5; // eax
  HRESULT v6; // esi
  int v7; // esi
  signed int LastError; // eax
  bool v9; // sf
  size_t v11; // [esp-8h] [ebp-230h]
  const WCHAR *v12; // [esp+0h] [ebp-228h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-224h]
  void (__stdcall *v14)(LPVOID); // [esp+Ch] [ebp-21Ch] BYREF
  unsigned __int16 *v15; // [esp+10h] [ebp-218h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-214h] BYREF
  unsigned __int16 *v17; // [esp+18h] [ebp-210h] BYREF
  WCHAR pszPath[260]; // [esp+1Ch] [ebp-20Ch] BYREF

  *ppwsz = 0;
  v3 = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0, &ppidl);
  if ( v3 >= 0 )
  {
    v4 = ppidl;
    pszPath[0] = 0;
    if ( !ppidl )
      goto LABEL_17;
    v17 = 0;
    v5 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v17);
    v6 = SHGetPathFromIDListAlloc(v4, v5, 2);
    if ( v6 >= 0 )
      v6 = StringCchCopyW(260, (char *)pszPath, v17, (unsigned int)v12, v13);
    v7 = ~v6;
    if ( v17 )
    {
      v15 = v17;
      v14 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
    }
    if ( v7 < 0 )
    {
      HIDWORD(v11) = *(_DWORD *)this;
      LODWORD(v11) = 260;
      v3 = PathCchAppend(pszPath, v11, v12);
      if ( v3 >= 0 )
      {
        if ( PathFileExistsW(pszPath) || CreateDirectoryW(pszPath, 0) )
          goto LABEL_15;
        LastError = GetLastError();
        v3 = LastError;
        v9 = LastError < 0;
        if ( LastError > 0 )
        {
          v3 = (unsigned __int16)LastError | 0x80070000;
          v9 = 1;
        }
        if ( v9 )
        {
LABEL_15:
          if ( v3 >= 0 )
            v3 = SHStrDupW(pszPath, ppwsz);
        }
        else
        {
          v3 = -2147467259;
        }
      }
    }
    else
    {
LABEL_17:
      v3 = -2147024882;
    }
    CoTaskMemFree(ppidl);
  }
  return v3;
}
