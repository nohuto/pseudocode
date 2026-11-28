/*
 * XREFs of ?Release@CDiscImageMountVerb@@UAGKXZ @ 0x698F5670
 * Callers:
 *     ?Release@COpenControlPanel@@W7AGKXZ @ 0x699AA930 (-Release@COpenControlPanel@@W7AGKXZ.c)
 *     ?Release@CDiscImageMountVerb@@WBA@AGKXZ @ 0x699AA940 (-Release@CDiscImageMountVerb@@WBA@AGKXZ.c)
 *     ?Release@CPlayExecute@@WEI@AGKXZ @ 0x699AA950 (-Release@CPlayExecute@@WEI@AGKXZ.c)
 *     ?Release@CPlayExecute@@WM@AGKXZ @ 0x699AA960 (-Release@CPlayExecute@@WM@AGKXZ.c)
 *     ?Release@COpenControlPanel@@WEM@AGKXZ @ 0x699AC550 (-Release@COpenControlPanel@@WEM@AGKXZ.c)
 *     ?Release@COpenControlPanel@@WFA@AGKXZ @ 0x699AC560 (-Release@COpenControlPanel@@WFA@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CDiscImageMountVerb::Release(CDiscImageMountVerb *this)
{
  return CExecuteCommandBase::Release(this);
}
