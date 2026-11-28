/*
 * XREFs of ?OnDestroy@CSaveControlsModuleInner@@UEAAXXZ @ 0x180110920
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

void __fastcall CSaveControlsModuleInner::OnDestroy(CSaveControlsModuleInner *this)
{
  SafeRelease<IShellView>((__int64 *)this + 25);
  DirectUI::Element::OnDestroy(this);
}
