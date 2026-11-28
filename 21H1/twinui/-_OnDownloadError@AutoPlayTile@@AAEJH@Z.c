/*
 * XREFs of ?_OnDownloadError@AutoPlayTile@@AAEJH@Z @ 0x101CD834
 * Callers:
 *     ?OnInvoke@AutoPlayTile@@UAEXIPAX@Z @ 0x101CB850 (-OnInvoke@AutoPlayTile@@UAEXIPAX@Z.c)
 *     ?_OnDownloadComplete@AutoPlayTile@@AAEJXZ @ 0x101CD703 (-_OnDownloadComplete@AutoPlayTile@@AAEJXZ.c)
 * Callees:
 *     ?OnDownloadError@CAutoPlayHandlerChooser@@QAEXH@Z @ 0x101CB7AA (-OnDownloadError@CAutoPlayHandlerChooser@@QAEXH@Z.c)
 */

int __thiscall AutoPlayTile::_OnDownloadError(DirectUI::Element ***this, int a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax

  v3 = StrToID(L"eProgress");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v3);
  if ( Descendent )
    DirectUI::Element::SetLayoutPos(Descendent, -3);
  DirectUI::Element::SetEnabled((DirectUI::Element *)this, 0);
  CAutoPlayHandlerChooser::OnDownloadError(this[70], a2);
  return 0;
}
