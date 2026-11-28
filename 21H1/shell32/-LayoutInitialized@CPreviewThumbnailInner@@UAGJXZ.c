/*
 * XREFs of ?LayoutInitialized@CPreviewThumbnailInner@@UAGJXZ @ 0x698B4530
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z @ 0x698B4697 (-_UpdateItems@CPreviewThumbnailInner@@AAEJHH@Z.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ @ 0x698B4825 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AAEXXZ.c)
 *     ?GetVertical@CPreviewThumbnail@@QAE_NXZ @ 0x698B4888 (-GetVertical@CPreviewThumbnail@@QAE_NXZ.c)
 *     ??$element_cast@VCPreviewThumbnail@@@@YGPAVCPreviewThumbnail@@PAVElement@DirectUI@@@Z @ 0x698B48B4 (--$element_cast@VCPreviewThumbnail@@@@YGPAVCPreviewThumbnail@@PAVElement@DirectUI@@@Z.c)
 */

int __stdcall CPreviewThumbnailInner::LayoutInitialized(CPreviewThumbnailInner *this)
{
  CPreviewThumbnailInner *v1; // edi
  DirectUI::Element *Parent; // esi
  DirectUI::Value *Value; // esi
  int Bool; // eax
  DirectUI::Value *v5; // esi
  bool v6; // bl
  DirectUI::Value *v7; // esi
  bool v8; // bl
  BOOL v9; // eax
  DirectUI::Element *v10; // ebx
  const unsigned __int16 *String; // eax
  int *v12; // esi
  _DWORD *v13; // esi
  struct HGADGET__ *DisplayNode; // eax
  CPreviewThumbnail *v16; // [esp+Ch] [ebp-4h]
  DirectUI::Value *v17; // [esp+Ch] [ebp-4h]

  v1 = this;
  Parent = DirectUI::Element::GetParent((CPreviewThumbnailInner *)((char *)this - 148));
  v16 = (CPreviewThumbnail *)element_cast<CPreviewThumbnail>(Parent);
  *((_DWORD *)this + 8) = CPreviewThumbnail::GetVertical(v16);
  Value = DirectUI::Element::GetValue(Parent, CPreviewThumbnail::ReadingPaneProp, 1, 0);
  if ( DirectUI::Value::GetType(Value) == -1 )
    Bool = *((_DWORD *)this + 8);
  else
    Bool = DirectUI::Value::GetBool(Value);
  *((_DWORD *)this + 15) = Bool;
  DirectUI::Value::Release(Value);
  DirectUI::Element::SetLayoutPos((CPreviewThumbnailInner *)((char *)this - 148), *((_DWORD *)this + 15) != 0 ? 4 : 0);
  v5 = DirectUI::Element::GetValue(v16, CPreviewThumbnail::AlwaysGetIconFromViewProp, 2, 0);
  v6 = DirectUI::Value::GetBool(v5);
  DirectUI::Value::Release(v5);
  *((_DWORD *)this + 9) = v6;
  v7 = DirectUI::Element::GetValue(v16, CPreviewThumbnail::ForceUseIconProp, 2, 0);
  v8 = DirectUI::Value::GetBool(v7);
  DirectUI::Value::Release(v7);
  v9 = v8;
  v10 = (CPreviewThumbnailInner *)((char *)this - 148);
  *((_DWORD *)this + 10) = v9;
  CPreviewThumbnailInner::ComputeThumbnailSizes((HWND)this - 37);
  v17 = DirectUI::Element::GetValue(v16, CPreviewThumbnail::ThumbnailIdProp, 2, 0);
  String = DirectUI::Value::GetString(v17);
  if ( !String || !GUIDFromStringW(String, (char *)this + 84) )
  {
    v12 = TOID_VerticalPanePrefetchTask;
    if ( !*((_DWORD *)this + 15) )
      v12 = TOID_HorizontalPanePrefetchTask;
    *((_DWORD *)this + 21) = *v12;
    v13 = v12 + 1;
    *((_DWORD *)this + 22) = *v13++;
    *((_DWORD *)this + 23) = *v13;
    *((_DWORD *)this + 24) = v13[1];
    v1 = this;
  }
  DirectUI::Value::Release(v17);
  if ( *((_DWORD *)v1 + 12) != -1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v10);
    SetGadgetStyle(DisplayNode, 128, 128);
  }
  CPreviewThumbnailInner::_UpdateItems(v10, 0, 1);
  return 0;
}
