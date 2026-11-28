/*
 * XREFs of ?_PidlShellExec@CShellUrl@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@KPAUIUnknown@@@Z @ 0x69B46B04
 * Callers:
 *     ?Execute@CShellUrl@@UAGJPAUIShellNavigationTarget@@PAHK@Z @ 0x69B44510 (-Execute@CShellUrl@@UAGJPAUIShellNavigationTarget@@PAHK@Z.c)
 * Callees:
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x698AA5B1 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsFilePath@@YGHPBG@Z @ 0x69B44E26 (-IsFilePath@@YGHPBG@Z.c)
 */

unsigned int __thiscall CShellUrl::_PidlShellExec(
        CShellUrl *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
        struct IUnknown *a4)
{
  unsigned int v5; // esi
  LPWSTR *v6; // eax
  size_t v8; // [esp-4h] [ebp-6Ch]
  unsigned int v9; // [esp+0h] [ebp-68h]
  unsigned __int16 **v10; // [esp+4h] [ebp-64h]
  void (__stdcall *v11)(LPVOID); // [esp+10h] [ebp-58h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+14h] [ebp-54h] BYREF
  HINSTANCE v13; // [esp+50h] [ebp-18h] BYREF
  WCHAR *v14; // [esp+54h] [ebp-14h] BYREF
  int v15; // [esp+64h] [ebp-4h]

  v5 = 0;
  LODWORD(v8) = 60;
  v13 = (HINSTANCE)a4;
  memset(&pExecInfo, 0, v8);
  v14 = 0;
  v15 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    v6 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v14);
    if ( DisplayNameOfAsString(*((const ITEMIDLIST **)this + 10), 0, (struct IShellFolder *)0x8000, v6, v9, v10) >= 0 )
    {
      if ( IsFilePath(v14) )
        pExecInfo.lpDirectory = v14;
    }
  }
  pExecInfo.hwnd = (HWND)*((_DWORD *)this + 12);
  pExecInfo.lpParameters = (LPCWSTR)*((_DWORD *)this + 4);
  pExecInfo.lpIDList = a2;
  pExecInfo.cbSize = 60;
  pExecInfo.nShow = 1;
  pExecInfo.hInstApp = v13;
  pExecInfo.fMask = a3 | (a2 != 0 ? 1036 : 1024) | (v13 != 0 ? 0x8000000 : 0);
  if ( !ShellExecuteExW(&pExecInfo) )
    v5 = GetLastError() != 1223 ? 0x80004005 : 0;
  v15 = -1;
  if ( v14 )
  {
    v13 = (HINSTANCE)v14;
    v11 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v13);
  }
  return v5;
}
