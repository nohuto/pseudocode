/*
 * XREFs of ??$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AAW4DCompThumbnailAnimation@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCStoryboardExtraData@CDCompAbstractThumbnail@@@12@$$QAU_GUID@@AAW4DCompThumbnailAnimation@@@Z @ 0x100E2D35
 * Callers:
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E2C2A (-_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAn.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CStoryboardExtraData@CDCompAbstractThumbnail@@QAE@ABU_GUID@@W4DCompThumbnailAnimation@@@Z @ 0x100E2D7A (--0CStoryboardExtraData@CDCompAbstractThumbnail@@QAE@ABU_GUID@@W4DCompThumbnailAnimation@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CStoryboardExtraData,_GUID,enum DCompThumbnailAnimation &>(
        int *a1,
        int a2,
        _DWORD *a3)
{
  void *v5; // eax
  int v6; // ebx

  *a1 = 0;
  v5 = operator new(0x24u, (const struct std::nothrow_t *)std::nothrow);
  if ( v5 )
  {
    v6 = CDCompAbstractThumbnail::CStoryboardExtraData::CStoryboardExtraData(v5, a2, *a3);
    if ( *a1 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*a1 + 8))(*(_DWORD *)(*(_DWORD *)*a1 + 8), *a1);
    *a1 = v6;
  }
  return a1;
}
