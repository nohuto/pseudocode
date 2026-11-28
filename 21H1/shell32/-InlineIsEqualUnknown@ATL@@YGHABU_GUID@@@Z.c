/*
 * XREFs of ?InlineIsEqualUnknown@ATL@@YGHABU_GUID@@@Z @ 0x69B2EA10
 * Callers:
 *     ?QueryInterface@?$CComAggObject@VCStartMenuPin@@@ATL@@UAGJABU_GUID@@PAPAX@Z @ 0x69B2EA40 (-QueryInterface@-$CComAggObject@VCStartMenuPin@@@ATL@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComAggObject@VCTaskbandPin@@@ATL@@UAGJABU_GUID@@PAPAX@Z @ 0x69B9FCB0 (-QueryInterface@-$CComAggObject@VCTaskbandPin@@@ATL@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UAGJABU_GUID@@PAPAX@Z @ 0x69C81390 (-QueryInterface@-$CComAggObject@VCShellFolderViewOC@@@ATL@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_LocCPQueryInterface@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UAGJABU_GUID@@PAPAX@Z @ 0x69C82820 (-_LocCPQueryInterface@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall ATL::InlineIsEqualUnknown(_DWORD *this)
{
  BOOL result; // eax

  result = 0;
  if ( !*this && !this[1] && this[2] == 192 )
    return this[3] == 1174405120;
  return result;
}
