/*
 * XREFs of _WOWShellExecute@28 @ 0x69A39AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShellExecute@@UAGKXZ @ 0x69905400 (-Release@CShellExecute@@UAGKXZ.c)
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Finalize@CShellExecute@@QAEKPAU_SHELLEXECUTEINFOW@@@Z @ 0x69954CEC (-Finalize@CShellExecute@@QAEKPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ??0CShellExecute@@QAE@PAUIUnknown@@P6GKPBDG1@Z@Z @ 0x69954D6B (--0CShellExecute@@QAE@PAUIUnknown@@P6GKPBDG1@Z@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Thunk@CSEIThunkW@@QAEHPBU_SHELLEXECUTEINFOA@@@Z @ 0x69A38DB5 (-Thunk@CSEIThunkW@@QAEHPBU_SHELLEXECUTEINFOA@@@Z.c)
 */

int __stdcall WOWShellExecute(
        HWND a1,
        const CHAR *a2,
        const CHAR *a3,
        const CHAR *a4,
        const CHAR *a5,
        int a6,
        unsigned int (__stdcall *a7)(const char *, unsigned __int16, const char *))
{
  const CHAR *v7; // eax
  int hInstApp; // edi
  CShellExecute *v9; // eax
  CShellExecute *v10; // esi
  size_t v12; // [esp-4h] [ebp-A4h]
  struct _SHELLEXECUTEINFOA v13; // [esp+10h] [ebp-90h] BYREF
  struct _SHELLEXECUTEINFOW v14; // [esp+4Ch] [ebp-54h] BYREF
  HLOCAL hMem; // [esp+88h] [ebp-18h]
  HLOCAL v16; // [esp+8Ch] [ebp-14h]
  int v17; // [esp+9Ch] [ebp-4h]

  v7 = a4;
  if ( !a4 )
    v7 = word_6984B622;
  v13.lpParameters = v7;
  v13.nShow = a6;
  v13.hwnd = a1;
  v13.lpFile = a3;
  v13.lpVerb = a2;
  v13.lpDirectory = a5;
  v13.cbSize = 60;
  v13.fMask = 5376;
  memset(&v13.hInstApp, 0, 0x1Cu);
  hInstApp = 8;
  LODWORD(v12) = 60;
  hMem = 0;
  v16 = 0;
  memset(&v14, 0, v12);
  if ( CSEIThunkW::Thunk((CSEIThunkW *)&v14, &v13) )
  {
    v9 = (CShellExecute *)operator new(0xA0u);
    if ( v9 )
      v10 = CShellExecute::CShellExecute(v9, 0, a7);
    else
      v10 = 0;
    if ( v10 )
    {
      CShellExecute::ExecuteNormal(v10, &v14);
      CShellExecute::Finalize(v10, &v14);
      hInstApp = (int)v14.hInstApp;
      CShellExecute::Release(v10);
    }
  }
  v17 = 0;
  LocalFree(hMem);
  LocalFree(v16);
  return hInstApp;
}
