/*
 * XREFs of ?OnListenedPropertyChanged@CProperTreeModuleInner@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x698B9620
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateButton@CProperTreeModuleInner@@AAEXXZ @ 0x698B63E6 (-_UpdateButton@CProperTreeModuleInner@@AAEXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 */

void __thiscall CProperTreeModuleInner::OnListenedPropertyChanged(
        CProperTreeModuleInner *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct DirectUI::PropertyInfo *v7; // eax
  int v8; // [esp+0h] [ebp-4h]
  const struct DirectUI::PropertyInfo *savedregs; // [esp+4h] [ebp+0h]

  if ( *((_DWORD *)this + 2)
    && a2 == (CProperTreeModuleInner *)((char *)this - 148)
    && !DirectUI::Value::IsEqual(a5, a6) )
  {
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ExtentProp();
    if ( DirectUI::PropNotify::IsEqual(v7, v8, savedregs) )
      CProperTreeModuleInner::_UpdateButton((CProperTreeModuleInner *)((char *)this - 148));
  }
}
