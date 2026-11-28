/*
 * XREFs of ?CItemThumbnail_CreateInstance@@YGJHHHHHABU_GUID@@PAPAX@Z @ 0x698CE252
 * Callers:
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IAEJXZ @ 0x698CE30D (-_EnsureItemThumbnail@CThumbnailControlHost@@IAEJXZ.c)
 *     ?CItemThumbnail_CreateSingleImageInstance@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x69B0A6A6 (-CItemThumbnail_CreateSingleImageInstance@@YGJHHHHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@CItemThumbnail@@UAGKXZ @ 0x698CDE40 (-Release@CItemThumbnail@@UAGKXZ.c)
 *     ?Initialize@CItemThumbnail@@QAEJHHHHH@Z @ 0x698CE1CA (-Initialize@CItemThumbnail@@QAEJHHHHH@Z.c)
 *     ??0CItemThumbnail@@QAE@XZ @ 0x698CE2DF (--0CItemThumbnail@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __userpurge CItemThumbnail_CreateInstance@<eax>(
        CThumbnailLookupTable *a1@<ecx>,
        int a2,
        int a3,
        CThumbnailLookupTable *a4,
        int a5,
        void **ppv,
        const struct _GUID *a7,
        void **a8)
{
  HANDLE ProcessHeap; // eax
  CItemThumbnail *v10; // eax
  CThumbnailLookupTable **v11; // eax
  CThumbnailLookupTable **v12; // edi
  int v13; // esi
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-20h]
  _BYTE v17[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v16) = 84;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v10 = (CItemThumbnail *)HeapAlloc(ProcessHeap, 8u, v16);
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v11 = (CThumbnailLookupTable **)CItemThumbnail::CItemThumbnail(v10);
  v12 = v11;
  if ( !v11 )
    return -2147024882;
  v13 = CItemThumbnail::Initialize(v11, a1, 7, 9, a3, a4);
  if ( v13 >= 0 )
    v13 = QISearch(v12, &stru_6981D510, &_GUID_b8156bc6_2dd0_43ff_9f48_985a0da8dc7f, ppv);
  CItemThumbnail::Release((CItemThumbnail *)v12);
  return v13;
}
