/*
 * XREFs of ?CRefCountedCriticalSection_CreateInstance@@YGJPAPAUICriticalSection@@@Z @ 0x698CD9BB
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z @ 0x698CDFA8 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z.c)
 *     ?Initialize@CItemStore@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B968F0 (-Initialize@CItemStore@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Init@CEnumLock@@QAEJPAPAVCEventResult@@@Z @ 0x69C28CA4 (-Init@CEnumLock@@QAEJPAPAVCEventResult@@@Z.c)
 * Callees:
 *     ?Release@CRefCountedCriticalSection@@UAGKXZ @ 0x698CDAD0 (-Release@CRefCountedCriticalSection@@UAGKXZ.c)
 *     ?QueryInterface@CRefCountedCriticalSection@@UAGJABU_GUID@@PAPAX@Z @ 0x698CDB60 (-QueryInterface@CRefCountedCriticalSection@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ??0CRefCountedCriticalSection@@QAE@XZ @ 0x698CDB8E (--0CRefCountedCriticalSection@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

HRESULT __thiscall CRefCountedCriticalSection_CreateInstance(void **this)
{
  CRefCountedCriticalSection *v2; // esi
  CRefCountedCriticalSection *v3; // eax
  HRESULT FreeThreadedMarshaler; // edi

  v2 = 0;
  *this = 0;
  v3 = (CRefCountedCriticalSection *)operator new(0x28u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v2 = CRefCountedCriticalSection::CRefCountedCriticalSection(v3);
  if ( !v2 )
    return -2147024882;
  FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v2, (LPUNKNOWN *)v2 + 9);
  if ( FreeThreadedMarshaler >= 0 )
    FreeThreadedMarshaler = CRefCountedCriticalSection::QueryInterface(
                              v2,
                              &_GUID_7394f19c_a0b4_4890_9a86_07e07ea89c04,
                              this);
  CRefCountedCriticalSection::Release(v2);
  return FreeThreadedMarshaler;
}
