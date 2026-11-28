/*
 * XREFs of ?OnDestroy@CMetadataElement@@UAEXXZ @ 0x698C8AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 */

void __thiscall CMetadataElement::OnDestroy(CMetadataElement *this)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 34);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 35);
  *((_BYTE *)this + 181) = 1;
  DirectUI::Element::OnDestroy(this);
}
