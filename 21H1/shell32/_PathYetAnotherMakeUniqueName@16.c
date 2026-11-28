/*
 * XREFs of _PathYetAnotherMakeUniqueName@16 @ 0x69A7E080
 * Callers:
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@ABEJPAG0I@Z @ 0x699A1E08 (-_GetTombstoneShortcutLocation@CBackupLocationManager@@ABEJPAG0I@Z.c)
 *     ?_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z @ 0x69A73F23 (-_GetNewLinkInfo@@YGHPBG00PAGIPAHI@Z.c)
 *     _BuildUniqueLinkName@20 @ 0x69A74310 (_BuildUniqueLinkName@20.c)
 *     ?_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z @ 0x69C08E8B (-_CreatePackage@CFSDropTarget@@AAEJPAUIDataObject@@@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CGJPAGI@Z @ 0x69C3C1AA (-s_ShouldCreateNewFile@CBackupLocationManager@@CGJPAGI@Z.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGPAHPAPAUIShellItem@@@Z @ 0x69C9BFB7 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AAEJPAUILocationDescription@@PBGP.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69A72D09 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@.c)
 *     _TryMakeUniqueName@24 @ 0x69A7E18A (_TryMakeUniqueName@24.c)
 */

BOOL __stdcall PathYetAnotherMakeUniqueName(PWSTR pszUniqueName, PCWSTR pszPath, PCWSTR pszShort, PCWSTR pszFileSpec)
{
  PCWSTR v4; // eax
  PCWSTR v5; // ecx
  char *v6; // edi
  BOOL v7; // ebx
  char *v8; // esi
  _DWORD *v9; // eax
  HLOCAL (__stdcall *v10)(HLOCAL); // edi
  unsigned int v12; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-24h]
  LPWSTR v14; // [esp+10h] [ebp-18h] BYREF
  PCWSTR v15; // [esp+14h] [ebp-14h]
  const WCHAR *FileNameW; // [esp+18h] [ebp-10h] BYREF
  char *v17; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned __int16 *v18; // [esp+20h] [ebp-8h] BYREF

  v4 = pszShort;
  v5 = pszFileSpec;
  v6 = (char *)pszPath;
  v17 = (char *)pszUniqueName;
  FileNameW = pszShort;
  v15 = pszFileSpec;
  if ( !pszPath || !pszUniqueName )
    return 0;
  v7 = 0;
  v8 = 0;
  if ( !pszShort )
  {
    FileNameW = PathFindFileNameW(pszPath);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v14,
      (char *)pszPath,
      0xFFFFFFFF);
    v6 = (char *)v14;
    if ( v14 )
    {
      PathRemoveFileSpecW(v14);
      v6 = (char *)v14;
    }
    v8 = v6;
    if ( !v6 )
      goto LABEL_16;
    v4 = FileNameW;
    v5 = v15;
  }
  if ( !v5 )
    v15 = v4;
  v18 = 0;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v18);
  if ( TryMakeUniqueName(v6, FileNameW, v15, 2, 0, v9) >= 0 )
  {
    if ( !v18 )
    {
LABEL_16:
      v10 = LocalFree;
      goto LABEL_17;
    }
    if ( StringCchCopyW(260, v17, v18, v12, v13) >= 0 )
      v7 = 1;
  }
  if ( !v18 )
    goto LABEL_16;
  v10 = LocalFree;
  v17 = (char *)v18;
  FileNameW = (const WCHAR *)LocalFree;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&FileNameW, &v17);
LABEL_17:
  if ( v8 )
  {
    v17 = v8;
    FileNameW = (const WCHAR *)v10;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&FileNameW, &v17);
  }
  return v7;
}
