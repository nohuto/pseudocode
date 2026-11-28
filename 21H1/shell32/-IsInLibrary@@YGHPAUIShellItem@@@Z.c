/*
 * XREFs of ?IsInLibrary@@YGHPAUIShellItem@@@Z @ 0x69A415AF
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D5CF (-_InitArrangeByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D7EA (-_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     _IsNonGroupableLibrary@4 @ 0x69A5277D (_IsNonGroupableLibrary@4.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?IsItemTopViewAware@@YGHPAUIShellItem@@@Z @ 0x698DC0AD (-IsItemTopViewAware@@YGHPAUIShellItem@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _GetRootLibraryFromItemOrSearch@8 @ 0x69CB8AD2 (_GetRootLibraryFromItemOrSearch@8.c)
 */

BOOL __thiscall IsInLibrary(void *this)
{
  BOOL v2; // esi
  int v4[5]; // [esp+10h] [ebp-14h] BYREF

  v2 = 0;
  v4[0] = 0;
  v4[4] = 0;
  if ( IsItemTopViewAware(this) )
    v2 = GetRootLibraryFromItemOrSearch(this, v4) >= 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v4);
  return v2;
}
