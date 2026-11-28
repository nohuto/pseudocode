/*
 * XREFs of ?CComposeCallback_CreateInstance@@YGJPAVCTLTStore@@PAUIAggregateImageList@@ABU_GUID@@PAPAX@Z @ 0x69AC820B
 * Callers:
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AAEJPAUIImageList2@@@Z @ 0x69AC90B6 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AAEJPAUIImageList2@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CComposeCallback@@QAE@PAVCTLTStore@@PAUIAggregateImageList@@@Z @ 0x69AC8150 (--0CComposeCallback@@QAE@PAVCTLTStore@@PAUIAggregateImageList@@@Z.c)
 *     ?Release@CComposeCallback@@UAGKXZ @ 0x69AC8C10 (-Release@CComposeCallback@@UAGKXZ.c)
 */

HRESULT __userpurge CComposeCallback_CreateInstance@<eax>(
        struct IAggregateImageList *a1@<edx>,
        struct CTLTStore *a2@<ecx>,
        struct CTLTStore *a3,
        void **ppv,
        const struct _GUID *a5,
        void **a6)
{
  CComposeCallback *v7; // esi
  CComposeCallback *v8; // eax
  HRESULT v9; // edi

  v7 = 0;
  *ppv = 0;
  v8 = (CComposeCallback *)operator new(0x10u);
  if ( v8 )
    v7 = CComposeCallback::CComposeCallback(v8, a2, a1);
  if ( !v7 )
    return -2147024882;
  v9 = QISearch(v7, &stru_6981D340, &_GUID_96ac5be8_bb26_4a9d_9212_1a9a91fdae25, ppv);
  CComposeCallback::Release(v7);
  return v9;
}
