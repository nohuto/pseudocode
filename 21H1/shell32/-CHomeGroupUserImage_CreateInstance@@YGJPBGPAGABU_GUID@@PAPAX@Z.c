/*
 * XREFs of ?CHomeGroupUserImage_CreateInstance@@YGJPBGPAGABU_GUID@@PAPAX@Z @ 0x69B6867B
 * Callers:
 *     ?_GetIconExtractor@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B6A512 (-_GetIconExtractor@COtherUsersFolder@@AAEJPBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CHomeGroupUserImage@@QAE@XZ @ 0x69B68265 (--0CHomeGroupUserImage@@QAE@XZ.c)
 *     ?Initialize@CHomeGroupUserImage@@QAEJPBGPAG@Z @ 0x69B698CE (-Initialize@CHomeGroupUserImage@@QAEJPBGPAG@Z.c)
 *     ?Release@CHomeGroupUserImage@@UAGKXZ @ 0x69B69BF0 (-Release@CHomeGroupUserImage@@UAGKXZ.c)
 */

HRESULT __userpurge CHomeGroupUserImage_CreateInstance@<eax>(
        unsigned __int16 *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        IID *riid,
        void **ppv,
        const struct _GUID *a5,
        void **a6)
{
  CHomeGroupUserImage *v6; // esi
  HRESULT v7; // edi
  CHomeGroupUserImage *v8; // eax

  v6 = 0;
  v7 = -2147024882;
  *ppv = 0;
  v8 = (CHomeGroupUserImage *)operator new(0x2Cu);
  if ( v8 )
    v6 = CHomeGroupUserImage::CHomeGroupUserImage(v8);
  if ( v6 )
  {
    v7 = CHomeGroupUserImage::Initialize(v6, a2, a1);
    if ( v7 >= 0 )
      v7 = QISearch(v6, &`CHomeGroupUserImage::QueryInterface'::`2'::qit, riid, ppv);
    CHomeGroupUserImage::Release(v6);
  }
  return v7;
}
