/*
 * XREFs of ?OnDestroy@CSaveControlsModuleInner@@UAEXXZ @ 0x698F9FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 */

void __thiscall CSaveControlsModuleInner::OnDestroy(CSaveControlsModuleInner *this)
{
  SafeRelease<IUnknown>((char *)this + 132);
  DirectUI::Element::OnDestroy(this);
}
