/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x103E2440
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x103E2011 (--$CreateAndInit@VCShellItemThumbnailElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<CShellItemThumbnailElement,int>((int)this, a2, a3, a4);
}
