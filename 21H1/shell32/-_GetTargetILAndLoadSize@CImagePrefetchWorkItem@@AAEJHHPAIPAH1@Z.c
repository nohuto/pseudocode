/*
 * XREFs of ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AAEJHHPAIPAH1@Z @ 0x69B0BBEB
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UAGJXZ @ 0x69B0A960 (-DoWork@CImagePrefetchWorkItem@@UAGJXZ.c)
 * Callees:
 *     ?s_GetTargetImageList@CThumbnailLookupTable@@SGJHKPAUIGangImageList@@H_NPAI@Z @ 0x69AC94E0 (-s_GetTargetImageList@CThumbnailLookupTable@@SGJHKPAUIGangImageList@@H_NPAI@Z.c)
 *     ?GetImageOffset@@YGXHHABUtagSIZE@@PAUtagPOINT@@@Z @ 0x69B0B22C (-GetImageOffset@@YGXHHABUtagSIZE@@PAUtagPOINT@@@Z.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AAEJIPAH@Z @ 0x69B0B824 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AAEJIPAH@Z.c)
 */

int __thiscall CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
        CImagePrefetchWorkItem *this,
        int a2,
        int a3,
        unsigned int *a4,
        int *a5,
        int *a6)
{
  int v6; // edi
  int *v8; // eax
  int v9; // ecx
  int v10; // ebx
  void *v11; // edi
  unsigned int v12; // esi
  int v13; // eax
  struct IGangImageList *v14; // ecx
  int TargetImageList; // edi
  CImagePrefetchWorkItem *v16; // esi
  int v17; // eax
  int j; // eax
  int i; // esi
  const struct tagSIZE *v21; // [esp+0h] [ebp-18h]
  bool v22; // [esp+0h] [ebp-18h]
  struct tagPOINT *v23; // [esp+4h] [ebp-14h]
  unsigned int *v24; // [esp+4h] [ebp-14h]
  int v25; // [esp+Ch] [ebp-Ch] BYREF
  int v26; // [esp+10h] [ebp-8h] BYREF
  CImagePrefetchWorkItem *v27; // [esp+14h] [ebp-4h]

  v6 = 0;
  *a4 = 0;
  v27 = this;
  *a5 = -1;
  v8 = (int *)*((_DWORD *)this + 11);
  if ( v8 )
    v6 = *v8;
  GetImageOffset(a3, a2, (int *)this + 24, &v25, v21, v23);
  v9 = v26 * (v6 - 1);
  v10 = a2 - v25 * (v6 - 1);
  if ( v10 <= a3 - v9 )
    v10 = a3 - v9;
  if ( a6 )
    *a6 = v10;
  v11 = (void *)*((_DWORD *)this + 14);
  v12 = *((_DWORD *)this + 15);
  v13 = Global_WindowsStorage_Untyped_rgshil();
  TargetImageList = CThumbnailLookupTable::s_GetTargetImageList(v12, v10, v11, *(_DWORD *)(v13 + 56), v14, a4, v22, v24);
  if ( TargetImageList >= 0 )
  {
    v16 = v27;
    TargetImageList = CImagePrefetchWorkItem::_GetChildILIconSize(v27, *a4, &v26);
    if ( TargetImageList >= 0 )
    {
      if ( (v17 = v26, *a5 = v26, *((_DWORD *)v16 + 15) == 1) && v10 != v17 || v17 < v10 )
      {
        if ( v10 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56) )
        {
          for ( i = 24; i < 72; i += 8 )
          {
            j = *(_DWORD *)(i + Global_WindowsStorage_Untyped_rgshil());
            if ( j >= v10 )
              break;
          }
        }
        else
        {
          for ( j = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56); j < v10; j *= 2 )
            ;
          if ( *((_DWORD *)v16 + 27) > j )
            j = *((_DWORD *)v16 + 27);
        }
        *a5 = j;
      }
    }
  }
  return TargetImageList;
}
