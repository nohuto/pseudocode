/*
 * XREFs of ?OnPropertyChanged@CPreviewThumbnailInner@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B9900
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AAEJPAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x698CE728 (-_FetchThumbnail@CPreviewThumbnailInner@@AAEJPAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 */

void __thiscall CPreviewThumbnailInner::OnPropertyChanged(
        CPreviewThumbnailInner *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  const struct tagSIZE *Size; // esi
  const struct tagSIZE *v8; // eax
  bool v9; // zf
  int v10; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::SizeInLayoutProp();
  if ( DirectUI::PropNotify::IsEqual(v6, v10, savedregs) )
  {
    Size = DirectUI::Value::GetSize(a5);
    v8 = DirectUI::Value::GetSize(a4);
    if ( *((_DWORD *)this + 45) )
    {
      if ( Size->cx != v8->cx )
        goto LABEL_9;
      v9 = v8->cy == 0;
    }
    else
    {
      if ( Size->cy != v8->cy )
        goto LABEL_9;
      v9 = v8->cx == 0;
    }
    if ( !v9 )
      goto LABEL_2;
LABEL_9:
    CPreviewThumbnailInner::_FetchThumbnail(this, 0, *Size);
  }
LABEL_2:
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
