/*
 * XREFs of ?Release@CNavigationSite@@UAGKXZ @ 0x69901500
 * Callers:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?s_CreateInstance@CNavigationSite@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6990361D (-s_CreateInstance@CNavigationSite@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?Release@CNavigationSite@@WBI@AGKXZ @ 0x699AB3A0 (-Release@CNavigationSite@@WBI@AGKXZ.c)
 *     ?Release@CNavigationSite@@WCA@AGKXZ @ 0x699AB3B0 (-Release@CNavigationSite@@WCA@AGKXZ.c)
 *     ?Release@CNavigationSite@@WCE@AGKXZ @ 0x699AB3C0 (-Release@CNavigationSite@@WCE@AGKXZ.c)
 * Callees:
 *     ??_ECNavigationSite@@UAEPAXI@Z @ 0x69902F67 (--_ECNavigationSite@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CNavigationSite::Release(CNavigationSite *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CNavigationSite::`vector deleting destructor'(this, 1);
  return v1;
}
