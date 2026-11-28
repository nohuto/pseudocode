/*
 * XREFs of ?Release@CFontPropertySetStg@@UAGKXZ @ 0x69BBC360
 * Callers:
 *     ?Release@CFontPropertySetStg@@W3AGKXZ @ 0x699AFE20 (-Release@CFontPropertySetStg@@W3AGKXZ.c)
 *     ?Release@CFontPropertySetStg@@W7AGKXZ @ 0x699AFE30 (-Release@CFontPropertySetStg@@W7AGKXZ.c)
 *     ??_GCFontPropertyStg@@AAEPAXI@Z @ 0x69BBB989 (--_GCFontPropertyStg@@AAEPAXI@Z.c)
 *     _CFontPropertySetStg_CreateInstance@12 @ 0x69BBD4E0 (_CFontPropertySetStg_CreateInstance@12.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFontPropertySetStg@@AAE@XZ @ 0x69BBB809 (--1CFontPropertySetStg@@AAE@XZ.c)
 */

signed __int32 __stdcall CFontPropertySetStg::Release(CFontPropertySetStg *this)
{
  volatile signed __int32 *v1; // ebx
  signed __int32 v2; // esi

  v1 = (volatile signed __int32 *)((char *)this + 12);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( v2 == *((_DWORD *)this + 4) )
  {
    _InterlockedIncrement(v1);
    if ( *((_DWORD *)this + 6) )
    {
      _InterlockedDecrement((volatile signed __int32 *)this + 4);
      SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
    }
    v2 = _InterlockedDecrement(v1);
    CFontPropertySetStg::~CFontPropertySetStg(this);
    operator delete(this);
  }
  return v2;
}
