/*
 * XREFs of ?CItemThumbnail_CreateSingleImageInstance@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x69B0A6A6
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CGKPAX@Z @ 0x69A91C10 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CGKPAX@Z.c)
 * Callees:
 *     ?CItemThumbnail_CreateInstance@@YGJHHHHHABU_GUID@@PAPAX@Z @ 0x698CE252 (-CItemThumbnail_CreateInstance@@YGJHHHHHABU_GUID@@PAPAX@Z.c)
 *     ?GetImageOffset@@YGXHHABUtagSIZE@@PAUtagPOINT@@@Z @ 0x69B0B22C (-GetImageOffset@@YGXHHABUtagSIZE@@PAUtagPOINT@@@Z.c)
 */

int __userpurge CItemThumbnail_CreateSingleImageInstance@<eax>(
        int a1@<ecx>,
        int a2,
        int a3,
        int a4,
        void **ppv,
        const struct _GUID *a6,
        void **a7)
{
  int v8; // edx
  CThumbnailLookupTable *v9; // esi
  CThumbnailLookupTable *v10; // edx
  const struct tagSIZE *v12; // [esp+0h] [ebp-18h]
  const struct _GUID *v13; // [esp+0h] [ebp-18h]
  struct tagPOINT *v14; // [esp+4h] [ebp-14h]
  void **v15; // [esp+4h] [ebp-14h]
  int v16; // [esp+8h] [ebp-10h] BYREF
  int v17; // [esp+Ch] [ebp-Ch]
  int v18[2]; // [esp+10h] [ebp-8h] BYREF

  v18[0] = 7;
  v18[1] = 9;
  GetImageOffset((int)v18, (int)&v16, v12, v14);
  v8 = a1;
  v9 = (CThumbnailLookupTable *)(a1 - v17 * (a3 - 1));
  v10 = (CThumbnailLookupTable *)(v8 - v16 * (a3 - 1));
  if ( (int)v10 <= (int)v9 )
    v10 = v9;
  return CItemThumbnail_CreateInstance(v10, v17 * (a3 - 1), a3, 0, v17 * (a3 - 1), ppv, v13, v15);
}
