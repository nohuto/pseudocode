/*
 * XREFs of ?Release@CPlayExecute@@UEAAKXZ @ 0x18010E6B0
 * Callers:
 *     ?Release@CPlayExecute@@WBA@EAAKXZ @ 0x180153960 (-Release@CPlayExecute@@WBA@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WBI@EAAKXZ @ 0x180153970 (-Release@COpenControlPanel@@WBI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x180153980 (-Release@COpenControlPanel@@WCA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHA@EAAKXZ @ 0x180153990 (-Release@CDiscImageMountVerb@@WHA@EAAKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x180155580 (-Release@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 *     ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x180155590 (-Release@COpenControlPanel@@WIA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CPlayExecute::Release(CPlayExecute *this)
{
  return CExecuteCommandBase::Release(this);
}
