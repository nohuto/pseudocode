/*
 * XREFs of ?IsFastLocation@@YGHPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAW4INDEXER_CACHE_STATE@@@Z @ 0x69A9A785
 * Callers:
 *     ?_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69A9BF40 (-_CanIncludeInLibrary@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 *     ?s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@HPAUtagPROPVARIANT@@@Z @ 0x69BFD091 (-s_InitSupportStatusProperty@CGetSupportStatusTask@@CGJPAUILocationDescription@@PAUIShellItem@@H.c)
 *     _CanIncludeInLibrary@4 @ 0x69CA488A (_CanIncludeInLibrary@4.c)
 *     _LibraryAddLocations@20 @ 0x69CA573F (_LibraryAddLocations@20.c)
 *     ?_CheckLocation@CCheckLocationIndexedTask@@IAEJXZ @ 0x69CA758C (-_CheckLocation@CCheckLocationIndexedTask@@IAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetAttributesFromItem@@YGKPAUIShellItem@@K@Z @ 0x69A987C4 (-GetAttributesFromItem@@YGKPAUIShellItem@@K@Z.c)
 *     ?IsItemIndexed@@YGJPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAHPAW4INDEXER_CACHE_STATE@@@Z @ 0x69A9A855 (-IsItemIndexed@@YGJPAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PAHPAW4INDEXER_CACHE_STATE@@@Z.c)
 */

BOOL __fastcall IsFastLocation(int a1, int a2, int a3)
{
  int v4; // esi
  int v6; // ecx
  int v8; // [esp+Ch] [ebp-8h] BYREF

  v4 = 0;
  if ( GetAttributesFromItem(a1, 0x20000000) && IsItemIndexed(a1, a2, &v8, v6) >= 0 )
    return v8 != 0;
  return v4;
}
