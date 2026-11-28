/*
 * XREFs of ?Release@CDUIViewFrame@@UEAAKXZ @ 0x1800DA5F0
 * Callers:
 *     CDUIViewFrame_CreateInstance @ 0x1800DA540 (CDUIViewFrame_CreateInstance.c)
 *     ?Release@CDUIViewFrame@@WBA@EAAKXZ @ 0x1801583D0 (-Release@CDUIViewFrame@@WBA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WBI@EAAKXZ @ 0x1801583E0 (-Release@CDUIViewFrame@@WBI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WCA@EAAKXZ @ 0x1801583F0 (-Release@CDUIViewFrame@@WCA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WCI@EAAKXZ @ 0x180158400 (-Release@CDUIViewFrame@@WCI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WDA@EAAKXZ @ 0x180158410 (-Release@CDUIViewFrame@@WDA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WDI@EAAKXZ @ 0x180158420 (-Release@CDUIViewFrame@@WDI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WEA@EAAKXZ @ 0x180158430 (-Release@CDUIViewFrame@@WEA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WEI@EAAKXZ @ 0x180158440 (-Release@CDUIViewFrame@@WEI@EAAKXZ.c)
 * Callees:
 *     ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x180101EE0 (--_ECDUIViewFrame@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::Release(CDUIViewFrame *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
    CDUIViewFrame::`vector deleting destructor'(this, 1u);
  return v1;
}
