/*
 * XREFs of ?s_CreateInstance@CMultimonWallpaperState@@SGJPBGPAPAV1@PA_N@Z @ 0x6995CA97
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z @ 0x6995C994 (-Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QAEXXZ @ 0x69962476 (-OnDisplayChanged@CWallpaperRenderer@@QAEXXZ.c)
 * Callees:
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXXZ @ 0x69916677 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXXZ.c)
 *     ?Init@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x6995CB1B (-Init@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ??_GCMultimonWallpaperState@@QAEPAXI@Z @ 0x69979167 (--_GCMultimonWallpaperState@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __userpurge CMultimonWallpaperState::s_CreateInstance@<eax>(
        CMultimonWallpaperState **a1@<edx>,
        bool *a2,
        struct CMultimonWallpaperState **a3,
        bool *a4)
{
  void *v5; // esi
  int v6; // esi

  if ( a2 )
    *a2 = 0;
  v5 = operator new(0x138u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    *(_DWORD *)v5 = 0;
    *((_DWORD *)v5 + 7) = 0;
    CMultimonWallpaperState::CMultimonSpanLayout::Reset((HGDIOBJ *)v5 + 1);
  }
  else
  {
    v5 = 0;
  }
  *a1 = (CMultimonWallpaperState *)v5;
  if ( !v5 )
    return -2147467259;
  v6 = CMultimonWallpaperState::Init((CMultimonWallpaperState *)v5, a2);
  if ( v6 < 0 )
  {
    if ( *a1 )
      CMultimonWallpaperState::`scalar deleting destructor'(*a1, (unsigned int)*a1);
    *a1 = 0;
  }
  return v6;
}
