/*
 * XREFs of _ShowSuperHidden@0 @ 0x69A679B4
 * Callers:
 *     ?_AddEnumFlagsCondition@CDefView@@AAEJPAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x69A47B67 (-_AddEnumFlagsCondition@CDefView@@AAEJPAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICond.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z @ 0x69B757E7 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IAEHPBGPAUHWND__@@PAH@Z.c)
 *     ?_HandleReplace@CFSTransfer@@AAEJXZ @ 0x69C187F0 (-_HandleReplace@CFSTransfer@@AAEJXZ.c)
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall ShowSuperHidden()
{
  int v0; // esi
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [esp+4h] [ebp-24h] BYREF

  v0 = 0;
  if ( !SHRestrictionLookup(
          1073741879,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber) )
  {
    SHGetSetSettings(&v2, 0x40000u, 0);
    return *(_WORD *)&v2 >> 15;
  }
  return v0;
}
