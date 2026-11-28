/*
 * XREFs of ?OnEvent@SyncProviderRecycleBinsContainer@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFDCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall SyncProviderRecycleBinsContainer::OnEvent(
        SyncProviderRecycleBinsContainer *this,
        struct DirectUI::Event *a2)
{
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}
