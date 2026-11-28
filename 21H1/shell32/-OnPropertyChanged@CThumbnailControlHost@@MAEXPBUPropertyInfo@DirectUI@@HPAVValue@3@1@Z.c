/*
 * XREFs of ?OnPropertyChanged@CThumbnailControlHost@@MAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B98C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 */

void __thiscall CThumbnailControlHost::OnPropertyChanged(
        CThumbnailControlHost *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  int v7; // edx
  struct HGADGET__ *DisplayNode; // eax
  int v9; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::SizeInLayoutProp();
  if ( DirectUI::PropNotify::IsEqual(v6, v9, savedregs) && v7 == 1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(this);
    InvalidateGadget(DisplayNode);
  }
  DirectUI::Element::OnPropertyChanged(this, a2, a3, a4, a5);
}
