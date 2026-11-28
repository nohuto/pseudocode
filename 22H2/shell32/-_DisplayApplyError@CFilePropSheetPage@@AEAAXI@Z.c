/*
 * XREFs of ?_DisplayApplyError@CFilePropSheetPage@@AEAAXI@Z @ 0x1803991E8
 * Callers:
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180398D80 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18002DE04 (ShellConstructMessageStringW.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePropSheetPage::_DisplayApplyError(CFilePropSheetPage *this)
{
  const char *v2; // r9
  char *v3; // rdx
  WCHAR *v4; // rbp
  LPWSTR FileNameW; // rax
  __int64 v6; // rax
  void *v7; // rsi
  LPWSTR pszPath[2]; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR Buffer[80]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR v10[264]; // [rsp+E0h] [rbp-228h] BYREF

  if ( LoadStringW(g_hinst, 0x18B7u, v10, 260) )
  {
    v3 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v3 = (char *)*((_QWORD *)this + 3);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      pszPath,
      v3,
      0xFFFFFFFFFFFFFFFFuLL,
      v2);
    if ( pszPath[0] )
    {
      PathRemoveExtensionW(pszPath[0]);
      v4 = Buffer;
      if ( !LoadStringW(g_hinst, 0x1704u, Buffer, 80) )
        v4 = 0LL;
      FileNameW = PathFindFileNameW(pszPath[0]);
      v6 = ShellConstructMessageStringW((__int64)g_hinst, 6020LL, v10, FileNameW);
      v7 = (void *)v6;
      if ( v6 )
      {
        ShellMessageBoxW(g_hinst, *((HWND *)this + 2), L"%1", v4, 0x10010u, v6);
        LocalFree(v7);
      }
    }
    if ( pszPath[0] )
      CoTaskMemFree(pszPath[0]);
  }
}
