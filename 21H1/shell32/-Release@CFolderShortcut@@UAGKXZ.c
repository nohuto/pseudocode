/*
 * XREFs of ?Release@CFolderShortcut@@UAGKXZ @ 0x69BB8950
 * Callers:
 *     ?Release@CFolderShortcut@@W3AGKXZ @ 0x699AFB70 (-Release@CFolderShortcut@@W3AGKXZ.c)
 *     ?Release@CFolderShortcut@@W7AGKXZ @ 0x699AFB80 (-Release@CFolderShortcut@@W7AGKXZ.c)
 *     ?Release@CFolderShortcut@@WBA@AGKXZ @ 0x699AFB90 (-Release@CFolderShortcut@@WBA@AGKXZ.c)
 *     ?Release@CFolderShortcut@@WBE@AGKXZ @ 0x699AFBA0 (-Release@CFolderShortcut@@WBE@AGKXZ.c)
 *     ?Release@CFolderShortcut@@WBI@AGKXZ @ 0x699AFBB0 (-Release@CFolderShortcut@@WBI@AGKXZ.c)
 *     ?Release@CFolderShortcut@@WBM@AGKXZ @ 0x699AFBC0 (-Release@CFolderShortcut@@WBM@AGKXZ.c)
 *     ?Release@CFolderShortcut@@WCA@AGKXZ @ 0x699AFBD0 (-Release@CFolderShortcut@@WCA@AGKXZ.c)
 *     ?Release@CFolderShortcut@@WCE@AGKXZ @ 0x699AFBE0 (-Release@CFolderShortcut@@WCE@AGKXZ.c)
 *     ?Release@CFolderShortcut@@WCI@AGKXZ @ 0x699AFBF0 (-Release@CFolderShortcut@@WCI@AGKXZ.c)
 *     ?Release@CFolderShortcut@@WCM@AGKXZ @ 0x699AFC00 (-Release@CFolderShortcut@@WCM@AGKXZ.c)
 *     ?Release@CFolderShortcut@@WDA@AGKXZ @ 0x699AFC10 (-Release@CFolderShortcut@@WDA@AGKXZ.c)
 *     ?Release@CFolderShortcut@@WDE@AGKXZ @ 0x699AFC20 (-Release@CFolderShortcut@@WDE@AGKXZ.c)
 *     ?Release@CFolderShortcut@@WDI@AGKXZ @ 0x699AFC30 (-Release@CFolderShortcut@@WDI@AGKXZ.c)
 *     ?Release@CFolderShortcut@@WDM@AGKXZ @ 0x699AFC40 (-Release@CFolderShortcut@@WDM@AGKXZ.c)
 *     ?Release@CFolderShortcut@@WM@AGKXZ @ 0x699AFC50 (-Release@CFolderShortcut@@WM@AGKXZ.c)
 *     _CFolderShortcut_CreateInstance@12 @ 0x69BB9A50 (_CFolderShortcut_CreateInstance@12.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderShortcut@@AAE@XZ @ 0x69BB6F50 (--1CFolderShortcut@@AAE@XZ.c)
 */

signed __int32 __stdcall CFolderShortcut::Release(CFolderShortcut *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
  {
    CFolderShortcut::~CFolderShortcut(this);
    operator delete(this);
  }
  return v1;
}
