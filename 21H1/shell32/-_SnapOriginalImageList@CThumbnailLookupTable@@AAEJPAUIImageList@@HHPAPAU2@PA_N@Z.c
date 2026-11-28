/*
 * XREFs of ?_SnapOriginalImageList@CThumbnailLookupTable@@AAEJPAUIImageList@@HHPAPAU2@PA_N@Z @ 0x69AC940F
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QAEJHH@Z @ 0x69AC8C76 (-Resize@CThumbnailLookupTable@@QAEJHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z @ 0x698CCCBF (-_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_RemoveThumbnailCallbackFromAggregateIL@CThumbnailLookupTable@@AAEJPAUIImageList@@@Z @ 0x69AC933D (-_RemoveThumbnailCallbackFromAggregateIL@CThumbnailLookupTable@@AAEJPAUIImageList@@@Z.c)
 */

void *__thiscall CThumbnailLookupTable::_SnapOriginalImageList(
        CThumbnailLookupTable *this,
        struct IImageList *a2,
        int a3,
        const struct _GUID *a4,
        struct IImageList **a5,
        bool *a6)
{
  void **v7; // ecx
  int v8; // edi
  int i; // eax
  bool v10; // cc
  bool *v11; // eax
  void *result; // eax
  CThumbnailLookupTable *v13; // [esp+Ch] [ebp-18h]
  _BYTE v14[4]; // [esp+18h] [ebp-Ch] BYREF
  unsigned int v15; // [esp+1Ch] [ebp-8h] BYREF

  v7 = (void **)a5;
  v13 = this;
  *a6 = 1;
  *a5 = 0;
  v8 = a3;
  if ( a3 <= *((_DWORD *)this + 9) )
    goto LABEL_10;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList *, int *, int *), struct IImageList *, unsigned int *, _BYTE *))a2->lpVtbl->GetIconSize)(
         a2->lpVtbl->GetIconSize,
         a2,
         &v15,
         v14) < 0
    || a3 <= (int)v15 )
  {
    this = v13;
    v7 = (void **)a5;
LABEL_10:
    v11 = a6;
    goto LABEL_11;
  }
  for ( i = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56); i < a3; i *= 2 )
    ;
  v10 = i <= (int)v15;
  v8 = i;
  v7 = (void **)a5;
  this = v13;
  v11 = a6;
  if ( !v10 )
    *a6 = 0;
LABEL_11:
  if ( !*v11 )
    return CThumbnailLookupTable::_CreatePerfectImageList(this, v8, a4, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, v7);
  result = (void *)CThumbnailLookupTable::_RemoveThumbnailCallbackFromAggregateIL((CThumbnailLookupTable *)v7, a2);
  if ( (int)result >= 0 )
    return (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IImageList *, const IID *const, void **), struct IImageList *, GUID *, struct IImageList **))a2->lpVtbl->QueryInterface)(
                     a2->lpVtbl->QueryInterface,
                     a2,
                     &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                     a5);
  return result;
}
