/*
 * XREFs of ?CreateAutolistShortcutsInLinksDir@@YGJXZ @ 0x69A92D4D
 * Callers:
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 *     _lambda_815d6844641c8d3a8ab387baa812fb7e_::operator() @ 0x69B10BF1 (_lambda_815d6844641c8d3a8ab387baa812fb7e_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHBindToObjectByName@12 @ 0x69A663A1 (_SHBindToObjectByName@12.c)
 *     ?CreateLinkAndOrderItem@@YGJPAUIShellFolder@@PBG1PBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x69A92F69 (-CreateLinkAndOrderItem@@YGJPAUIShellFolder@@PBG1PBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 *     ?SHWritePrivateProfileString@@YGJPBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z @ 0x69A93E51 (-SHWritePrivateProfileString@@YGJPBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z.c)
 *     ?WriteOrderStreamToRegistry@@YGJPAUIStream@@PBG@Z @ 0x69A941F2 (-WriteOrderStreamToRegistry@@YGJPAUIStream@@PBG@Z.c)
 */

HRESULT __stdcall CreateAutolistShortcutsInLinksDir()
{
  HRESULT v0; // edi
  WCHAR *v1; // esi
  const unsigned __int16 *v2; // ecx
  int v3; // ecx
  unsigned int v5; // [esp+0h] [ebp-248h]
  unsigned __int16 *v6; // [esp+0h] [ebp-248h]
  unsigned int *v7; // [esp+4h] [ebp-244h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-244h]
  void *v9; // [esp+10h] [ebp-238h] BYREF
  LPITEMIDLIST v10; // [esp+14h] [ebp-234h] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-230h] BYREF
  void *v12; // [esp+1Ch] [ebp-22Ch] BYREF
  _DWORD v13[6]; // [esp+20h] [ebp-228h] BYREF
  WCHAR pszBuf[262]; // [esp+38h] [ebp-210h] BYREF

  v0 = SHBindToObjectByName(&v12);
  if ( v0 >= 0 )
  {
    v0 = SHGetKnownFolderIDList(&FOLDERID_Links, 0x8800u, 0, &ppidl);
    if ( v0 >= 0 )
    {
      v0 = SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, ppidl, pszBuf, 0x104u, 0, v5, v7);
      if ( v0 >= 0 )
      {
        v13[0] = &FOLDERID_Desktop;
        v1 = (WCHAR *)v13;
        v13[1] = 21769;
        v13[2] = L"Desktop";
        v13[3] = &FOLDERID_Downloads;
        v13[4] = 21798;
        v13[5] = L"Downloads";
        do
        {
          if ( SHGetKnownFolderIDList(*(const KNOWNFOLDERID *const *)v1, 0, 0, &v10) >= 0 )
          {
            CreateLinkAndOrderItem(
              *((struct IShellFolder **)v1 + 2),
              &v10->mkid.cb,
              v2,
              *((const struct _ITEMIDLIST_ABSOLUTE **)v1 + 1),
              v6,
              (int)v8);
            CoTaskMemFree(v10);
          }
          v1 += 6;
        }
        while ( v1 != pszBuf );
        if ( (int)SHCreateStreamOnModuleResourceW(g_hinst, 20, L"ORDERSTREAM", &v9) >= 0 )
        {
          WriteOrderStreamToRegistry((struct IStream *)v6, v8);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
        if ( (int)SHCreateStreamOnModuleResourceW(g_hinst, 21, L"ORDERSTREAM", &v9) >= 0 )
        {
          WriteOrderStreamToRegistry((struct IStream *)v6, v8);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
        }
        SHWritePrivateProfileString(v3, v3, pszBuf);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v0;
}
