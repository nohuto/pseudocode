/*
 * XREFs of ?_GetSignatureInfo@@YGJPBGPAXW4SIGNATURE_INFO_FLAGS@@PAUSIGNATURE_INFO@@PAPAX4@Z @ 0x69993DB1
 * Callers:
 *     ?GetPublisherFromExecutable@@YGJPBGPAPAG@Z @ 0x69993500 (-GetPublisherFromExecutable@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1?FreeLibrary@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x6997072B (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1-FreeLibrary.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __thiscall _GetSignatureInfo(void *this, int a2, int a3, int a4, int a5)
{
  HMODULE Library; // eax
  FARPROC WTGetSignatureInfo; // eax
  int LastError; // esi
  void *v9; // eax
  void *v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  const char *v13; // [esp+8h] [ebp-20h]
  int v14[5]; // [esp+14h] [ebp-14h] BYREF

  Library = LoadLibraryExW(L"wintrust.dll", 0, 0x800u);
  v14[0] = (int)Library;
  v14[4] = 0;
  if ( Library && (WTGetSignatureInfo = GetProcAddress(Library, "WTGetSignatureInfo")) != 0 )
  {
    v9 = (void *)((int (__thiscall *)(FARPROC, void *, int, int, int, _DWORD, _DWORD))WTGetSignatureInfo)(
                   WTGetSignatureInfo,
                   this,
                   -1,
                   a2,
                   a3,
                   0,
                   0);
    LastError = (int)v9;
    if ( (int)v9 >= 0 )
      LastError = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
        v9,
        (unsigned int)v11,
        v12,
        (int)v13);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
                  v11,
                  (unsigned int)v12,
                  v13);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (__stdcall *)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned int,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (__stdcall *)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned int,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>(v14);
  return LastError;
}
