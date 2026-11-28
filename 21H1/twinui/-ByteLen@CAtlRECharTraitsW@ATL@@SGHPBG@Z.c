/*
 * XREFs of ?ByteLen@CAtlRECharTraitsW@ATL@@SGHPBG@Z @ 0x1014D695
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PAPBG@Z @ 0x1014DAF6 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV-$CAtlREMatchContext@VCAtlRECharTrai.c)
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE?AW4REParseError@2@PBGH@Z @ 0x1014E100 (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE-AW4REParseError@2@PBGH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ATL::CAtlRECharTraitsW::ByteLen(_WORD *this)
{
  _WORD *v1; // edx

  v1 = this + 1;
  while ( *this++ )
    ;
  return 2 * (this - v1);
}
