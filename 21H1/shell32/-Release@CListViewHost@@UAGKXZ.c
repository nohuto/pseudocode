/*
 * XREFs of ?Release@CListViewHost@@UAGKXZ @ 0x6994BB50
 * Callers:
 *     _CListViewHost_CreateInstance@16 @ 0x6994BABF (_CListViewHost_CreateInstance@16.c)
 *     ?Release@CListViewHost@@W7AGKXZ @ 0x699B1F40 (-Release@CListViewHost@@W7AGKXZ.c)
 *     ?Release@CListViewHost@@WBA@AGKXZ @ 0x699B1F50 (-Release@CListViewHost@@WBA@AGKXZ.c)
 *     ?Release@CListViewHost@@WBE@AGKXZ @ 0x699B1F60 (-Release@CListViewHost@@WBE@AGKXZ.c)
 *     ?Release@CListViewHost@@WBI@AGKXZ @ 0x699B1F70 (-Release@CListViewHost@@WBI@AGKXZ.c)
 *     ?Release@CListViewHost@@WBM@AGKXZ @ 0x699B1F80 (-Release@CListViewHost@@WBM@AGKXZ.c)
 *     ?Release@CListViewHost@@WCA@AGKXZ @ 0x699B1F90 (-Release@CListViewHost@@WCA@AGKXZ.c)
 *     ?Release@CListViewHost@@WCE@AGKXZ @ 0x699B1FA0 (-Release@CListViewHost@@WCE@AGKXZ.c)
 *     ?Release@CListViewHost@@WCI@AGKXZ @ 0x699B1FB0 (-Release@CListViewHost@@WCI@AGKXZ.c)
 *     ?Release@CListViewHost@@WCM@AGKXZ @ 0x699B1FC0 (-Release@CListViewHost@@WCM@AGKXZ.c)
 *     ?Release@CListViewHost@@WDA@AGKXZ @ 0x699B1FD0 (-Release@CListViewHost@@WDA@AGKXZ.c)
 *     ?Release@CListViewHost@@WDE@AGKXZ @ 0x699B1FE0 (-Release@CListViewHost@@WDE@AGKXZ.c)
 *     ?Release@CListViewHost@@WDI@AGKXZ @ 0x699B1FF0 (-Release@CListViewHost@@WDI@AGKXZ.c)
 *     ?Release@CListViewHost@@WDM@AGKXZ @ 0x699B2000 (-Release@CListViewHost@@WDM@AGKXZ.c)
 *     ?Release@CListViewHost@@WEA@AGKXZ @ 0x699B2010 (-Release@CListViewHost@@WEA@AGKXZ.c)
 *     ?Release@CListViewHost@@WEE@AGKXZ @ 0x699B2020 (-Release@CListViewHost@@WEE@AGKXZ.c)
 *     ?Release@CListViewHost@@WM@AGKXZ @ 0x699B2030 (-Release@CListViewHost@@WM@AGKXZ.c)
 *     ??1CViewGroup@@AAE@XZ @ 0x69C010B9 (--1CViewGroup@@AAE@XZ.c)
 * Callees:
 *     ??_ECListViewHost@@EAEPAXI@Z @ 0x69C013E0 (--_ECListViewHost@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CListViewHost::Release(CListViewHost *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v1 && this )
    CListViewHost::`vector deleting destructor'(this, 1);
  return v1;
}
