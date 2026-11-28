/*
 * XREFs of ?_DisplayApplyError@CFilePropSheetPage@@AAEXI@Z @ 0x69B76226
 * Callers:
 *     ?_ApplyRename@CFilePropSheetPage@@AAEHH@Z @ 0x69B75E8C (-_ApplyRename@CFilePropSheetPage@@AAEHH@Z.c)
 * Callees:
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CFilePropSheetPage::_DisplayApplyError(char **this, unsigned int a2)
{
  char *v3; // edx
  WCHAR *v4; // edi
  const WCHAR *v5; // esi
  LPWSTR FileNameW; // eax
  void *v7; // ebx
  CFilePropSheetPage *v8; // [esp+10h] [ebp-2C0h] BYREF
  LPWSTR pszPath; // [esp+14h] [ebp-2BCh] BYREF
  WCHAR Buffer[260]; // [esp+18h] [ebp-2B8h] BYREF
  WCHAR v11[86]; // [esp+220h] [ebp-B0h] BYREF
  int v12; // [esp+2CCh] [ebp-4h]

  v8 = (CFilePropSheetPage *)this;
  if ( LoadStringW(g_hinst, 0x18B7u, Buffer, 260) )
  {
    v3 = this[5];
    if ( !v3 )
      v3 = (char *)&pszSubIdList;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pszPath,
      v3,
      0xFFFFFFFF);
    v4 = 0;
    v12 = 0;
    v5 = pszPath;
    if ( pszPath )
    {
      PathRemoveExtensionW(pszPath);
      if ( LoadStringW(g_hinst, 0x1704u, v11, 80) )
        v4 = v11;
      FileNameW = PathFindFileNameW(v5);
      v7 = (void *)ShellConstructMessageStringW((int)g_hinst, 6020, Buffer, FileNameW);
      if ( v7 )
      {
        _ShellMessageBoxW(g_hinst, *((HWND *)v8 + 4), L"%1", v4, 0x10010u, v7);
        LocalFree(v7);
      }
    }
    v12 = -1;
    if ( v5 )
    {
      v8 = (CFilePropSheetPage *)v5;
      pszPath = (LPWSTR)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&pszPath, &v8);
    }
  }
}
