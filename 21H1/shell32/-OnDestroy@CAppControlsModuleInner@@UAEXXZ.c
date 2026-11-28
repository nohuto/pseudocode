/*
 * XREFs of ?OnDestroy@CAppControlsModuleInner@@UAEXXZ @ 0x698F9110
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

void __thiscall CAppControlsModuleInner::OnDestroy(CAppControlsModuleInner *this)
{
  DirectUI::Element::RemoveListener(this, this != 0 ? (CAppControlsModuleInner *)((char *)this + 132) : 0);
  SafeRelease<IUnknown>((char *)this + 136);
  DirectUI::Element::OnDestroy(this);
}
