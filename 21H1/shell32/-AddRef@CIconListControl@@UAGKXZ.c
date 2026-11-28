/*
 * XREFs of ?AddRef@CIconListControl@@UAGKXZ @ 0x69971760
 * Callers:
 *     ?AddRef@CPropertyControlBase@@W7AGKXZ @ 0x699A85B0 (-AddRef@CPropertyControlBase@@W7AGKXZ.c)
 *     ?AddRef@CHyperlinkPropertyControl@@WBA@AGKXZ @ 0x699A85C0 (-AddRef@CHyperlinkPropertyControl@@WBA@AGKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WBM@AGKXZ @ 0x699A85D0 (-AddRef@CPropertyControlBase@@WBM@AGKXZ.c)
 *     ?AddRef@CHyperlinkPropertyControl@@WCA@AGKXZ @ 0x699A85E0 (-AddRef@CHyperlinkPropertyControl@@WCA@AGKXZ.c)
 *     ?AddRef@CMVPEditControl@@WCE@AGKXZ @ 0x699A85F0 (-AddRef@CMVPEditControl@@WCE@AGKXZ.c)
 *     ?AddRef@CHyperlinkPropertyControl@@WM@AGKXZ @ 0x699A8600 (-AddRef@CHyperlinkPropertyControl@@WM@AGKXZ.c)
 *     ?AddRef@CIconListControl@@WMM@AGKXZ @ 0x699ACA30 (-AddRef@CIconListControl@@WMM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CIconListControl::AddRef(CIconListControl *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 28);
}
