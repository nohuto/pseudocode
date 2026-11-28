/*
 * XREFs of ?Release@CHyperlinkPropertyControl@@UAGKXZ @ 0x698C8930
 * Callers:
 *     ?Release@CIconListControl@@W7AGKXZ @ 0x699ACB70 (-Release@CIconListControl@@W7AGKXZ.c)
 *     ?Release@CHyperlinkPropertyControl@@WBA@AGKXZ @ 0x699ACB80 (-Release@CHyperlinkPropertyControl@@WBA@AGKXZ.c)
 *     ?Release@CHyperlinkPropertyControl@@WBM@AGKXZ @ 0x699ACB90 (-Release@CHyperlinkPropertyControl@@WBM@AGKXZ.c)
 *     ?Release@CMVPEditControl@@WCA@AGKXZ @ 0x699ACBA0 (-Release@CMVPEditControl@@WCA@AGKXZ.c)
 *     ?Release@CMVPEditControl@@WCE@AGKXZ @ 0x699ACBB0 (-Release@CMVPEditControl@@WCE@AGKXZ.c)
 *     ?Release@CHyperlinkPropertyControl@@WM@AGKXZ @ 0x699ACBC0 (-Release@CHyperlinkPropertyControl@@WM@AGKXZ.c)
 *     ?Release@CIconListControl@@WMM@AGKXZ @ 0x699ACBD0 (-Release@CIconListControl@@WMM@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CHyperlinkPropertyControl::Release(CHyperlinkPropertyControl *this)
{
  return CPropertyControlBase::Release(this);
}
