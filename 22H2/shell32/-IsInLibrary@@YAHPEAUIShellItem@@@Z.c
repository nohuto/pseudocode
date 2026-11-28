/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x18020CB94
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18021C994 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18021CC34 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     IsNonGroupableLibrary @ 0x180222C74 (IsNonGroupableLibrary.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x1800081C0 (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     GetRootLibraryFromItemOrSearch @ 0x180537E50 (GetRootLibraryFromItemOrSearch.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall IsInLibrary(struct IShellItem *a1)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = 0LL;
  if ( IsItemTopViewAware(a1) )
    v2 = (int)GetRootLibraryFromItemOrSearch(a1) >= 0;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v4);
  return v2;
}
