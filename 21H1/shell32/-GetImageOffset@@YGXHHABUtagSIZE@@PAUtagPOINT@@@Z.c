/*
 * XREFs of ?GetImageOffset@@YGXHHABUtagSIZE@@PAUtagPOINT@@@Z @ 0x69B0B22C
 * Callers:
 *     ?CItemThumbnail_CreateSingleImageInstance@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x69B0A6A6 (-CItemThumbnail_CreateSingleImageInstance@@YGJHHHHABU_GUID@@PAPAX@Z.c)
 *     ?Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0AB20 (-Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AAEJHHPAIPAH1@Z @ 0x69B0BBEB (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AAEJHHPAIPAH1@Z.c)
 * Callees:
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

void __userpurge GetImageOffset(
        int a1@<edx>,
        int a2@<ecx>,
        int *a3,
        _DWORD *a4,
        const struct tagSIZE *a5,
        struct tagPOINT *a6)
{
  double v6; // st7
  double v7; // st7
  float v8; // [esp+0h] [ebp-8h]
  float v9; // [esp+0h] [ebp-8h]
  float v10; // [esp+4h] [ebp-4h]
  float v11; // [esp+4h] [ebp-4h]

  v10 = (float)a2;
  v6 = v10 * 0.00390625;
  v11 = (float)*a3;
  *a4 = (int)(v6 * v11);
  v8 = (float)a1;
  v7 = 0.00390625 * v8;
  v9 = (float)a3[1];
  a4[1] = (int)(v7 * v9);
}
