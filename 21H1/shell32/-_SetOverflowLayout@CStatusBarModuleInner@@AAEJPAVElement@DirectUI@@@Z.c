/*
 * XREFs of ?_SetOverflowLayout@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x698DC85D
 * Callers:
 *     ?_Initialize@CStatusBarModuleInner@@AAEJPAPAVElement@DirectUI@@@Z @ 0x698DC7BF (-_Initialize@CStatusBarModuleInner@@AAEJPAPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Create@OverflowLayout@DirectUI@@SGJPAPAVLayout@2@@Z @ 0x698DCA44 (-Create@OverflowLayout@DirectUI@@SGJPAPAVLayout@2@@Z.c)
 */

int __thiscall CStatusBarModuleInner::_SetOverflowLayout(CStatusBarModuleInner *this, struct DirectUI::Element *a2)
{
  int v2; // esi
  struct DirectUI::Layout **v4; // [esp+0h] [ebp-8h]

  v2 = DirectUI::OverflowLayout::Create(v4);
  if ( v2 >= 0 )
  {
    v2 = DirectUI::Element::SetLayout(a2);
    if ( v2 < 0 )
      DirectUI::Layout::Destroy();
  }
  return v2;
}
