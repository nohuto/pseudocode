/*
 * XREFs of ?AddRef@CListViewHost@@UAGKXZ @ 0x69973370
 * Callers:
 *     ?AddRef@CListViewHost@@W7AGKXZ @ 0x699B1D30 (-AddRef@CListViewHost@@W7AGKXZ.c)
 *     ?AddRef@CListViewHost@@WBA@AGKXZ @ 0x699B1D40 (-AddRef@CListViewHost@@WBA@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WBE@AGKXZ @ 0x699B1D50 (-AddRef@CListViewHost@@WBE@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WBI@AGKXZ @ 0x699B1D60 (-AddRef@CListViewHost@@WBI@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WBM@AGKXZ @ 0x699B1D70 (-AddRef@CListViewHost@@WBM@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WCA@AGKXZ @ 0x699B1D80 (-AddRef@CListViewHost@@WCA@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WCE@AGKXZ @ 0x699B1D90 (-AddRef@CListViewHost@@WCE@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WCI@AGKXZ @ 0x699B1DA0 (-AddRef@CListViewHost@@WCI@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WCM@AGKXZ @ 0x699B1DB0 (-AddRef@CListViewHost@@WCM@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WDA@AGKXZ @ 0x699B1DC0 (-AddRef@CListViewHost@@WDA@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WDE@AGKXZ @ 0x699B1DD0 (-AddRef@CListViewHost@@WDE@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WDI@AGKXZ @ 0x699B1DE0 (-AddRef@CListViewHost@@WDI@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WDM@AGKXZ @ 0x699B1DF0 (-AddRef@CListViewHost@@WDM@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WEA@AGKXZ @ 0x699B1E00 (-AddRef@CListViewHost@@WEA@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WEE@AGKXZ @ 0x699B1E10 (-AddRef@CListViewHost@@WEE@AGKXZ.c)
 *     ?AddRef@CListViewHost@@WM@AGKXZ @ 0x699B1E20 (-AddRef@CListViewHost@@WM@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CListViewHost::AddRef(CListViewHost *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 18);
}
