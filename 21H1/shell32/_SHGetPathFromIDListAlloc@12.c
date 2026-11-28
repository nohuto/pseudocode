/*
 * XREFs of _SHGetPathFromIDListAlloc@12 @ 0x69937330
 * Callers:
 *     ?DoesPidlRoam@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698B53B8 (-DoesPidlRoam@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _SHGetPathFromIDListW@8 @ 0x699372A0 (_SHGetPathFromIDListW@8.c)
 *     _ILIsEqualByPath@8 @ 0x69964AF7 (_ILIsEqualByPath@8.c)
 *     _SHGetPathFromIDListEx@16 @ 0x699651F0 (_SHGetPathFromIDListEx@16.c)
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AAEJXZ @ 0x69A2D8F2 (-_CreateStagingFolderIfNotExist@CCDBurn@@AAEJXZ.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z @ 0x69A407F1 (-HashPidl@FileExplorerTelemetryDesktop@@IBEJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z.c)
 *     _SHGetPathFromIDListA@8 @ 0x69A66B40 (_SHGetPathFromIDListA@8.c)
 *     ?_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z @ 0x69A73F23 (-_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z.c)
 *     ?_DeleteOldRemovableLinks@@YGXXZ @ 0x69A949C5 (-_DeleteOldRemovableLinks@@YGXXZ.c)
 *     _ILIsParentByPath@12 @ 0x69AAB6B0 (_ILIsParentByPath@12.c)
 *     ?_DirTouch@CFolderCustomize@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AADB8B (-_DirTouch@CFolderCustomize@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AADD20 (-_FillTemplateComboBox@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AAEJPAPAUIPropertyBag@@@Z @ 0x69AADFB1 (-_GetPropBagForDesktopIni@CFolderCustomize@@AAEJPAPAUIPropertyBag@@@Z.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AAEHPAUHWND__@@GG0@Z @ 0x69AAE0C4 (-_HandleWMCommand@CFolderCustomize@@AAEHPAUHWND__@@GG0@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z @ 0x69AAE675 (-_RestoreSpecialFolder@CFolderCustomize@@AAEHPAUHWND__@@@Z.c)
 *     ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AAEHXZ @ 0x69AAE945 (-_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AAEHXZ.c)
 *     ?FreeSpacePidlToPath@@YGXPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AB34E5 (-FreeSpacePidlToPath@@YGXPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?IsILShared@@YGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69AB39F0 (-IsILShared@@YGHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?PathToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBG@Z @ 0x69AF3C30 (-PathToIDList@CBitBucket@@IAEPAU_ITEMID_CHILD@@PBG@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z @ 0x69AF4A90 (-_FilePropDlgProc@CBitBucket@@CGHPAUHWND__@@IIJ@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69AF533F (-_HandleFSNotify@CBitBucketViewCB@@AAEJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AAEJKIPAG@Z @ 0x69B5E9BE (-OnGetWorkingDir@CCDBurnFolderViewCB@@AAEJKIPAG@Z.c)
 *     _ShellExecCommandFile@4 @ 0x69B60B0B (_ShellExecCommandFile@4.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QAEPBGXZ @ 0x69B6399F (-GetDropFolder@CMergedFldrNamespace@@QAEPBGXZ.c)
 *     ?InitializeEx@CFolderShortcut@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x69BB8390 (-InitializeEx@CFolderShortcut@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST_FOLDER_TARG.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 *     ?GetBackupPath@CBackupLocationManager@@QBEJPAPAG@Z @ 0x69C38A91 (-GetBackupPath@CBackupLocationManager@@QBEJPAPAG@Z.c)
 *     ?_TransferContents@CNewMenu@@AAEJPAUHWND__@@PBUNEWFILEINFO@@PAUIStream@@PAUIStorage@@PAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7C3C0 (-_TransferContents@CNewMenu@@AAEJPAUHWND__@@PBUNEWFILEINFO@@PAUIStream@@PAUIStorage@@PAU_ITEMIDL.c)
 *     ?_GetFileFolderMatchForSQM@@YGIPAUIShellItem@@@Z @ 0x69CB4837 (-_GetFileFolderMatchForSQM@@YGIPAUIShellItem@@@Z.c)
 *     ?GetItemPath@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z @ 0x69CCAEED (-GetItemPath@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGK@Z.c)
 *     ?_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z @ 0x69CCBAC2 (-_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IAEXXZ @ 0x69CCFCF2 (-_FixupAppDataDirectory@CISFBand@@IAEXXZ.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EAEJKPAPAUIEnumIDList@@@Z @ 0x69CD41B0 (-_GetIEnumIDList@CQuickLinks@@EAEJKPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x698F47AB (-IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     _ILRemoveLastID@4 @ 0x6993B480 (_ILRemoveLastID@4.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEXAAV12@@Z @ 0x69A63320 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-.c)
 */

HRESULT __stdcall SHGetPathFromIDListAlloc(const ITEMIDLIST *Src, LPCWSTR *a2, int a3)
{
  const ITEMIDLIST *v3; // ebx
  LPCWSTR *v4; // esi
  HRESULT v5; // eax
  HRESULT v6; // eax
  const ITEMIDLIST *v7; // ecx
  int v8; // edi
  int cb; // eax
  _WORD *v10; // esi
  _WORD *v11; // ecx
  unsigned __int16 v12; // dx
  _WORD *v13; // edi
  HRESULT ClassID; // edi
  int v15; // eax
  int v16; // eax
  const ITEMIDLIST *v17; // edx
  USHORT v18; // cx
  LPWSTR *v19; // eax
  const ITEMIDLIST *v20; // ebx
  const ITEMIDLIST *v21; // edx
  IShellFolder *v22; // ecx
  int v23; // eax
  _WORD *v24; // eax
  ITEMIDLIST *v25; // eax
  ITEMIDLIST *v26; // esi
  USHORT v27; // ax
  USHORT v28; // cx
  char v29; // bl
  char v30; // bl
  _DWORD *v31; // ecx
  GUID *v32; // edx
  unsigned int v33; // esi
  bool v34; // cf
  PWSTR *v35; // eax
  LPCWSTR v36; // ecx
  LPCWSTR v37; // eax
  SIZE_T v39; // [esp+14h] [ebp-254h]
  size_t v40; // [esp+14h] [ebp-254h]
  size_t v41; // [esp+14h] [ebp-254h]
  int StackCookie; // [esp+24h] [ebp-244h]
  LPWSTR *StackCookie_4; // [esp+28h] [ebp-240h] BYREF
  size_t Size; // [esp+2Ch] [ebp-23Ch] BYREF
  IShellFolder *psfParent; // [esp+34h] [ebp-234h] BYREF
  LPCWSTR *v46; // [esp+38h] [ebp-230h] BYREF
  LPCITEMIDLIST pidl; // [esp+3Ch] [ebp-22Ch] BYREF
  LPCWSTR lpszLongPath; // [esp+40h] [ebp-228h] BYREF
  LPMALLOC ppMalloc; // [esp+44h] [ebp-224h] BYREF
  _BYTE v50[16]; // [esp+48h] [ebp-220h] BYREF
  STRRET pstr; // [esp+58h] [ebp-210h] BYREF

  v3 = Src;
  v4 = a2;
  v46 = a2;
  *a2 = 0;
  v5 = CoInitializeEx(0, 6u);
  StackCookie = v5;
  if ( v5 == 1 )
  {
    StackCookie = 0;
  }
  else if ( v5 == -2147417850 )
  {
    v6 = CoInitializeEx(0, 4u);
    StackCookie = v6;
    if ( v6 == 1 )
    {
      StackCookie = 0;
    }
    else if ( v6 == -2147417850 )
    {
      StackCookie = 1;
    }
  }
  lpszLongPath = 0;
  if ( !Src || !Src->mkid.cb )
  {
    v35 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpszLongPath);
    ClassID = SHGetKnownFolderPath(&FOLDERID_Desktop, 0, 0, v35);
    goto LABEL_69;
  }
  psfParent = 0;
  v7 = Src;
  pidl = 0;
  v8 = 2;
  do
  {
    cb = v7->mkid.cb;
    if ( !(_WORD)cb )
      break;
    v8 += cb;
    v7 = (const ITEMIDLIST *)((char *)v7 + cb);
  }
  while ( v7 );
  LODWORD(v39) = v8;
  v10 = CoTaskMemAlloc(v39);
  HIDWORD(Size) = v10;
  if ( v10 )
  {
    LODWORD(Size) = 0;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      LODWORD(Size) = ((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, _DWORD))ppMalloc->GetSize)(
                        ppMalloc->GetSize,
                        ppMalloc,
                        HIDWORD(Size));
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
        ppMalloc->Release,
        ppMalloc);
      v10 = (_WORD *)HIDWORD(Size);
    }
    LODWORD(v40) = Size;
    memset(v10, 0, v40);
    LODWORD(v41) = v8;
    memcpy(v10, Src, v41);
    if ( *v10 )
    {
      v11 = v10;
      v12 = *v10;
      do
      {
        v13 = v11;
        v11 = (_WORD *)((char *)v11 + v12);
        v12 = *v11;
      }
      while ( *v11 );
      *v13 = 0;
    }
    ClassID = CDesktopFolder_CreateInstanceWithBindContext(0, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &Size);
    if ( ClassID >= 0 )
    {
      v15 = *(_DWORD *)Size;
      if ( *v10 )
        v16 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, GUID *, IShellFolder **))(v15 + 20))(
                *(_DWORD *)(v15 + 20),
                Size,
                HIDWORD(Size),
                0,
                &_GUID_000214e6_0000_0000_c000_000000000046,
                &psfParent);
      else
        v16 = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, IShellFolder **))v15)(
                *(_DWORD *)v15,
                Size,
                &_GUID_000214e6_0000_0000_c000_000000000046,
                &psfParent);
      ClassID = v16;
      if ( v16 >= 0 && !psfParent )
        ClassID = -2147467259;
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)Size + 8))(*(_DWORD *)(*(_DWORD *)Size + 8), Size);
      v10 = (_WORD *)HIDWORD(Size);
    }
    CoTaskMemFree(v10);
    if ( ClassID < 0 )
      goto LABEL_78;
    v17 = Src;
    if ( Src->mkid.cb )
    {
      v18 = Src->mkid.cb;
      do
      {
        v17 = v3;
        v3 = (const ITEMIDLIST *)((char *)v3 + v18);
        v18 = v3->mkid.cb;
      }
      while ( v3->mkid.cb );
    }
    pidl = v17;
  }
  else
  {
    ClassID = -2147024882;
  }
  if ( ClassID >= 0 )
  {
    v19 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpszLongPath);
    v20 = pidl;
    v21 = 0;
    v22 = psfParent;
    ClassID = -2147024809;
    StackCookie_4 = v19;
    ppMalloc = (LPMALLOC)psfParent;
    *v19 = 0;
    Size = 0LL;
    if ( !v20 )
      goto LABEL_50;
    if ( !v22 || (v23 = v20->mkid.cb, (_WORD)v23) && (v24 = (USHORT *)((char *)&v20->mkid.cb + v23)) != 0 && *v24 )
    {
      v25 = ILClone(v20);
      v26 = v25;
      if ( !v25 )
      {
        ClassID = -2147024882;
        goto LABEL_49;
      }
      ILRemoveLastID(v25);
      ClassID = SHBindToObject(
                  (IShellFolder *)ppMalloc,
                  v26,
                  0,
                  &_GUID_000214e6_0000_0000_c000_000000000046,
                  (void **)&Size + 1);
      CoTaskMemFree(v26);
    }
    else
    {
      ClassID = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, const IID *const, void **), IShellFolder *, GUID *, char *))v22->lpVtbl->QueryInterface)(
                  v22->lpVtbl->QueryInterface,
                  v22,
                  &_GUID_000214e6_0000_0000_c000_000000000046,
                  (char *)&Size + 4);
    }
    if ( ClassID >= 0 )
    {
      v27 = v20->mkid.cb;
      v21 = v20;
      LODWORD(Size) = v20;
      if ( v27 )
      {
        v28 = v27;
        do
        {
          v21 = v20;
          v20 = (const ITEMIDLIST *)((char *)v20 + v28);
          LODWORD(Size) = v21;
          v28 = v20->mkid.cb;
        }
        while ( v20->mkid.cb );
      }
LABEL_50:
      if ( ClassID >= 0 )
      {
        ClassID = (*(int (__thiscall **)(_DWORD, _DWORD, const ITEMIDLIST *, int, STRRET *))(*(_DWORD *)HIDWORD(Size)
                                                                                           + 44))(
                    *(_DWORD *)(*(_DWORD *)HIDWORD(Size) + 44),
                    HIDWORD(Size),
                    v21,
                    0x8000,
                    &pstr);
        if ( ClassID >= 0 )
          ClassID = StrRetToStrW(&pstr, (LPCITEMIDLIST)Size, StackCookie_4);
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)HIDWORD(Size) + 8))(
          *(_DWORD *)(*(_DWORD *)HIDWORD(Size) + 8),
          HIDWORD(Size));
        if ( ClassID >= 0 )
        {
          ppMalloc = (LPMALLOC)0x40000000;
          ClassID = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *), IShellFolder *, int, LPCITEMIDLIST *, LPMALLOC *))psfParent->lpVtbl->GetAttributesOf)(
                      psfParent->lpVtbl->GetAttributesOf,
                      psfParent,
                      1,
                      &pidl,
                      &ppMalloc);
          if ( ClassID >= 0 && ((unsigned int)ppMalloc & 0x40000000) == 0 )
          {
            v29 = a3;
            if ( (a3 & 0x1000000) == 0
              || SHCreateItemWithParent(0, psfParent, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&Size) < 0 )
            {
              goto LABEL_60;
            }
            v30 = IShellItem_ArePlaceholderFlagsClear(Size, 2);
            (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)Size + 8))(*(_DWORD *)(*(_DWORD *)Size + 8), Size);
            if ( !v30 )
            {
              v29 = a3;
LABEL_60:
              if ( (v29 & 2) != 0 )
              {
                ClassID = IUnknown_GetClassID(psfParent, v50);
                if ( ClassID >= 0 )
                {
                  v31 = v50;
                  v32 = &CLSID_NetworkServer;
                  v33 = 12;
                  while ( *v31 == v32->Data1 )
                  {
                    ++v31;
                    v32 = (GUID *)((char *)v32 + 4);
                    v34 = v33 < 4;
                    v33 -= 4;
                    if ( v34 )
                      goto LABEL_67;
                  }
                }
              }
              ClassID = -2147467259;
            }
          }
        }
      }
LABEL_67:
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), IShellFolder *))psfParent->lpVtbl->Release)(
        psfParent->lpVtbl->Release,
        psfParent);
      v4 = v46;
LABEL_69:
      if ( ClassID >= 0 )
      {
        if ( (a3 & 1) != 0 && GetShortPathNameW(lpszLongPath, (LPWSTR)&pstr, 0x104u) )
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &Size,
            -1);
          if ( (_DWORD)Size )
          {
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::swap(&Size);
            if ( (_DWORD)Size )
            {
              v46 = (LPCWSTR *)Size;
              StackCookie_4 = (LPWSTR *)CoTaskMemFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&StackCookie_4, &v46);
            }
          }
          else
          {
            ClassID = -2147024882;
          }
        }
        if ( ClassID >= 0 )
        {
          v36 = lpszLongPath;
          v37 = 0;
          lpszLongPath = 0;
          *v4 = v36;
          goto LABEL_79;
        }
      }
      goto LABEL_78;
    }
LABEL_49:
    v21 = 0;
    goto LABEL_50;
  }
LABEL_78:
  v37 = lpszLongPath;
LABEL_79:
  if ( !StackCookie )
  {
    CoUninitialize();
    v37 = lpszLongPath;
  }
  if ( v37 )
  {
    v46 = (LPCWSTR *)v37;
    StackCookie_4 = (LPWSTR *)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&StackCookie_4, &v46);
  }
  return ClassID;
}
