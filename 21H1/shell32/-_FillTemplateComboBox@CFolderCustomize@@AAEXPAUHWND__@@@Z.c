/*
 * XREFs of ?_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AADD20
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE36C (-_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHGetPathFromIDListAlloc@12 @ 0x69937330 (_SHGetPathFromIDListAlloc@12.c)
 *     _ILIsEqualByPath@8 @ 0x69964AF7 (_ILIsEqualByPath@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _GetFolderType@12 @ 0x69A5BA56 (_GetFolderType@12.c)
 *     _ShouldUseStorageProviderViews@4 @ 0x69A5C04E (_ShouldUseStorageProviderViews@4.c)
 *     _ILIsParentByPath@12 @ 0x69AAB6B0 (_ILIsParentByPath@12.c)
 */

void __thiscall CFolderCustomize::_FillTemplateComboBox(const ITEMIDLIST **this, HWND hWnd)
{
  int v3; // ecx
  const ITEMIDLIST *v4; // esi
  LPCWSTR *v5; // eax
  HRESULT v6; // esi
  int v7; // esi
  LPITEMIDLIST *FolderType; // eax
  void (__stdcall *v9)(LPVOID); // edi
  unsigned int v10; // esi
  void (__stdcall *v11)(LPVOID); // edi
  unsigned int i; // esi
  char v13; // al
  ITEMIDLIST *v14; // eax
  WPARAM v15; // [esp-8h] [ebp-320h]
  LPARAM v16; // [esp+0h] [ebp-318h]
  LPARAM v17; // [esp+0h] [ebp-318h]
  LPARAM v18; // [esp+0h] [ebp-318h]
  char v19; // [esp+Eh] [ebp-30Ah]
  char v20; // [esp+Fh] [ebp-309h]
  void (__stdcall *v21)(LPVOID); // [esp+10h] [ebp-308h] BYREF
  CFolderCustomize *v22; // [esp+14h] [ebp-304h]
  char v23[16]; // [esp+18h] [ebp-300h] BYREF
  LPITEMIDLIST wParam; // [esp+28h] [ebp-2F0h] BYREF
  LPITEMIDLIST wParam_4[5]; // [esp+2Ch] [ebp-2ECh] BYREF
  WCHAR Buffer[100]; // [esp+40h] [ebp-2D8h] BYREF
  WCHAR v27[262]; // [esp+108h] [ebp-210h] BYREF

  v22 = (CFolderCustomize *)this;
  SendMessageW(hWnd, 0xBu, 0LL, v16);
  v4 = this[3];
  v20 = 0;
  v27[0] = 0;
  if ( v4 )
  {
    wParam_4[0] = 0;
    v5 = (LPCWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(wParam_4);
    v6 = SHGetPathFromIDListAlloc(v4, v5, 2);
    if ( v6 >= 0 )
      v6 = StringCchCopyW(260, (char *)v27, &wParam_4[0]->mkid.cb, v17, (const unsigned __int16 *)HIDWORD(v17));
    v7 = ~v6;
    if ( wParam_4[0] )
    {
      wParam = wParam_4[0];
      v21 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v21, &wParam);
    }
    if ( v7 < 0 )
      v20 = ShouldUseStorageProviderViews(v27);
  }
  FolderType = (LPITEMIDLIST *)GetFolderType(v3, v27, (int)v23, this[3]);
  v21 = 0;
  wParam_4[1] = *FolderType;
  wParam_4[2] = FolderType[1];
  wParam_4[3] = FolderType[2];
  wParam_4[4] = FolderType[3];
  v9 = 0;
  v10 = 0;
  while ( !IsEqualGUID((const struct _GUID *)v17, (const struct _GUID *)HIDWORD(v17)) )
  {
    v10 += 12;
    v9 = (void (__stdcall *)(LPVOID))((char *)v9 + 1);
    if ( v10 >= 0x84 )
      goto LABEL_13;
  }
  v21 = v9;
LABEL_13:
  wParam = 0;
  v11 = 0;
  for ( i = 0; i < 33; i += 3 )
  {
    if ( byte_69827240[i * 4] == v20 )
    {
      v19 = 1;
      if ( IsEqualGUID((const struct _GUID *)v17, (const struct _GUID *)HIDWORD(v17)) )
      {
        v19 = 0;
        if ( SHGetKnownFolderIDList(&FOLDERID_Contacts, 0, 0, wParam_4) >= 0 )
        {
          if ( ILIsEqualByPath(wParam_4[0], *((const ITEMIDLIST **)v22 + 3))
            || ILIsParentByPath(wParam_4[0], *((const ITEMIDLIST **)v22 + 3), 1)
            || (v19 = 0, ILIsParentByPath(wParam_4[0], *((const ITEMIDLIST **)v22 + 3), 0)) )
          {
            v19 = 1;
          }
          CoTaskMemFree(wParam_4[0]);
        }
      }
      v13 = v19;
    }
    else
    {
      v13 = 0;
    }
    if ( v13 )
    {
      LoadStringW(g_hinst, dword_69827238[i], Buffer, 100);
      HIDWORD(v15) = Buffer;
      LODWORD(v15) = 0;
      v14 = (ITEMIDLIST *)SendMessageW(hWnd, 0x143u, v15, v17);
      if ( v14 != (ITEMIDLIST *)-1 )
      {
        if ( v11 == v21 )
          wParam = v14;
        SendMessageW(hWnd, 0x151u, __PAIR64__((unsigned int)v11, (unsigned int)v14), v17);
      }
    }
    v11 = (void (__stdcall *)(LPVOID))((char *)v11 + 1);
  }
  SendMessageW(hWnd, 0x14Eu, (unsigned int)wParam, v17);
  SendMessageW(hWnd, 0xBu, 1uLL, v18);
  InvalidateRect(hWnd, 0, 1);
}
