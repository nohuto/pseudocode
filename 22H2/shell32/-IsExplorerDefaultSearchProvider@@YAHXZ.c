/*
 * XREFs of ?IsExplorerDefaultSearchProvider@@YAHXZ @ 0x1802334E4
 * Callers:
 *     SHLaunchSearch @ 0x18023D9B0 (SHLaunchSearch.c)
 *     ?v_GetState@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180287780 (-v_GetState@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 IsExplorerDefaultSearchProvider(void)
{
  BOOL v0; // ebx
  const WCHAR *FileNameW; // rax
  CLSID clsid; // [rsp+40h] [rbp-248h] BYREF
  void *ppv; // [rsp+50h] [rbp-238h] BYREF
  int v5; // [rsp+58h] [rbp-230h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-228h] BYREF

  v0 = 0;
  ppv = 0LL;
  clsid = CLSID_QueryAssociations;
  if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0
    && (*(int (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
         ppv,
         0LL,
         L"search",
         0LL,
         0LL) >= 0 )
  {
    v5 = 260;
    if ( (*(int (__fastcall **)(void *, _QWORD, __int64, _QWORD, WCHAR *, int *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           0LL,
           2LL,
           0LL,
           pszPath,
           &v5) >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v0 = StrCmpICW(FileNameW, L"explorer.exe") == 0;
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  return v0;
}
