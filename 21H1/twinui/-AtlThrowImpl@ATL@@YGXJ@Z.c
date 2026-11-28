/*
 * XREFs of ?AtlThrowImpl@ATL@@YGXJ@Z @ 0x1014D679
 * Callers:
 *     ??A?$CAtlArray@PAXV?$CElementTraits@PAX@ATL@@@ATL@@QAEAAPAXI@Z @ 0x1014D58F (--A-$CAtlArray@PAXV-$CElementTraits@PAX@ATL@@@ATL@@QAEAAPAXI@Z.c)
 *     ??A?$CAtlArray@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V?$CElementTraits@UINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@@3@@ATL@@QAEAAUINSTRUCTION@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@1@I@Z @ 0x1014D5B0 (--A-$CAtlArray@UINSTRUCTION@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@V-$CElementTraits@UINSTRU.c)
 *     ?AtlCrtErrorCheck@ATL@@YGHH@Z @ 0x1014D646 (-AtlCrtErrorCheck@ATL@@YGHH@Z.c)
 *     ?FixupMatchContext@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEXPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PBG1@Z @ 0x1014D6AB (-FixupMatchContext@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@IAEXPAV-$CAtlREMatchContext@VCAtlR.c)
 * Callees:
 *     <none>
 */

void __cdecl ATL::AtlThrowImpl(Microsoft::WRL::Details *a1, int a2, unsigned int a3)
{
  Microsoft::WRL::Details::RaiseException(a1, a2, a3);
}
