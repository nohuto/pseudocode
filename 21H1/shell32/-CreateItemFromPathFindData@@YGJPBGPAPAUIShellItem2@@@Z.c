/*
 * XREFs of ?CreateItemFromPathFindData@@YGJPBGPAPAUIShellItem2@@@Z @ 0x69913074
 * Callers:
 *     ?GetStreamFromParsingName@@YGJPBGKPAPAUIStream@@@Z @ 0x69912FF2 (-GetStreamFromParsingName@@YGJPBGKPAPAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QAEJABU_WIN32_FIND_DATAW@@@Z @ 0x699131E3 (-SetFindData@ShellBindContextHelper@wil@@QAEJABU_WIN32_FIND_DATAW@@@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall CreateItemFromPathFindData(const WCHAR *a1, void **a2)
{
  const WCHAR *v2; // ebx
  PWSTR v3; // edi
  const WCHAR *v4; // esi
  const WCHAR *v5; // ecx
  int v7; // esi
  HRESULT v8; // ebx
  void **FirstFileW; // esi
  size_t v11; // [esp-4h] [ebp-284h]
  PWSTR pszPath; // [esp+10h] [ebp-270h] BYREF
  LPBC ppbc; // [esp+14h] [ebp-26Ch] BYREF
  BOOL (__stdcall *v14)(HANDLE); // [esp+18h] [ebp-268h] BYREF
  void **ppv; // [esp+1Ch] [ebp-264h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+20h] [ebp-260h] BYREF
  int v17; // [esp+27Ch] [ebp-4h]

  ppv = a2;
  v2 = a1;
  *a2 = 0;
  v3 = 0;
  v17 = -1;
  v4 = a1;
  v5 = a1 + 1;
  while ( *v4++ )
    ;
  v7 = v4 - v5;
  if ( v2[v7 - 1] != 92 )
    goto LABEL_8;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &pszPath,
    -1);
  v3 = pszPath;
  ppbc = (LPBC)pszPath;
  v17 = -1;
  if ( !pszPath )
  {
    v8 = -2147024882;
    goto LABEL_14;
  }
  LODWORD(v11) = v7 + 1;
  v8 = PathCchRemoveBackslash(pszPath, v11);
  if ( v8 >= 0 )
  {
    v2 = (const WCHAR *)ppbc;
LABEL_8:
    ppbc = 0;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
    CreateBindCtx(0, &ppbc);
    FirstFileW = (void **)FindFirstFileW(v2, &FindFileData);
    if ( FirstFileW != (void **)-1 )
      wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)&ppbc, &FindFileData);
    v8 = SHCreateItemFromParsingName(v2, ppbc, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
    v17 = 2;
    if ( FirstFileW != (void **)-1 && FirstFileW )
    {
      ppv = FirstFileW;
      v14 = FindClose;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &ppv);
    }
    v17 = 3;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
    v17 = -1;
  }
LABEL_14:
  v17 = 4;
  if ( v3 )
  {
    v14 = (BOOL (__stdcall *)(HANDLE))v3;
    ppv = (void **)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&ppv, &v14);
  }
  return v8;
}
