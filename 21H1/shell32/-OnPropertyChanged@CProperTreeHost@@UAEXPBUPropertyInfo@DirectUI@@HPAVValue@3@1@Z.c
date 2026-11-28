/*
 * XREFs of ?OnPropertyChanged@CProperTreeHost@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x698B99C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 */

void __thiscall CProperTreeHost::OnPropertyChanged(
        CProperTreeHost *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct DirectUI::PropertyInfo *v6; // eax
  int v7; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]

  v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ExtentProp();
  if ( DirectUI::PropNotify::IsEqual(v6, v7, savedregs) )
    CProperTreeHost::_EnsureRootsInitialized(this);
  DirectUI::HWNDHost::OnPropertyChanged(this, a2, a3, a4, a5);
}
