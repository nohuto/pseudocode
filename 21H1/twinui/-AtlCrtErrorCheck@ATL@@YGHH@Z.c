/*
 * XREFs of ?AtlCrtErrorCheck@ATL@@YGHH@Z @ 0x1014D646
 * Callers:
 *     ?Match@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV?$CAtlREMatchContext@VCAtlRECharTraitsW@ATL@@@2@PAPBG@Z @ 0x1014DAF6 (-Match@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAEHPBGPAV-$CAtlREMatchContext@VCAtlRECharTrai.c)
 *     ?Parse@?$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE?AW4REParseError@2@PBGH@Z @ 0x1014E100 (-Parse@-$CAtlRegExp@VCAtlRECharTraitsW@ATL@@@ATL@@QAE-AW4REParseError@2@PBGH@Z.c)
 *     ?memcpy_s@Checked@ATL@@YAXPAXIPBXI@Z @ 0x1014EFC3 (-memcpy_s@Checked@ATL@@YAXPAXIPBXI@Z.c)
 *     ?memmove_s@Checked@ATL@@YAXPAXIPBXI@Z @ 0x1014EFE1 (-memmove_s@Checked@ATL@@YAXPAXIPBXI@Z.c)
 * Callees:
 *     <none>
 */

void __cdecl ATL::AtlCrtErrorCheck(int a1)
{
  int v1; // ecx

  if ( v1 )
  {
    if ( v1 != 80 )
      ATL::AtlThrowImpl(a1);
  }
}
