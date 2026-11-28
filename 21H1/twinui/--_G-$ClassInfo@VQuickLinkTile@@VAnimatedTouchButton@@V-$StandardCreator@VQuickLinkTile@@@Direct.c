/*
 * XREFs of ??_G?$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V?$StandardCreator@VQuickLinkTile@@@DirectUI@@@DirectUI@@UAEPAXI@Z @ 0x101CA470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::ClassInfoBase *__thiscall DirectUI::ClassInfo<QuickLinkTile,AnimatedTouchButton,DirectUI::StandardCreator<QuickLinkTile>>::`scalar deleting destructor'(
        DirectUI::ClassInfoBase *this,
        char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
