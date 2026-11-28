/*
 * XREFs of ?s_CreateInstance@CTLTStore@@SGJPAUICriticalSection@@PAPAV1@@Z @ 0x698CDCD5
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z @ 0x698CDFA8 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z.c)
 * Callees:
 *     ?Release@CTLTStore@@UAGKXZ @ 0x698CDA30 (-Release@CTLTStore@@UAGKXZ.c)
 *     ??0CTLTStore@@AAE@PAUICriticalSection@@@Z @ 0x698CDD46 (--0CTLTStore@@AAE@PAUICriticalSection@@@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __fastcall CTLTStore::s_CreateInstance(struct ICriticalSection *a1, CTLTStore **a2)
{
  int v4; // edi
  CTLTStore *v5; // eax
  CTLTStore *v6; // esi
  HDSA v7; // eax

  v4 = 0;
  *a2 = 0;
  v5 = (CTLTStore *)operator new(0x10u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CTLTStore::CTLTStore(v5, a1);
  else
    v6 = 0;
  if ( !v6 )
    return -2147024882;
  v7 = DSA_Create(72, 8);
  *((_DWORD *)v6 + 2) = v7;
  if ( v7 )
  {
    *a2 = v6;
    _InterlockedIncrement((volatile signed __int32 *)v6 + 1);
  }
  else
  {
    v4 = -2147024882;
  }
  CTLTStore::Release(v6);
  return v4;
}
