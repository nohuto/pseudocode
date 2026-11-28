/*
 * XREFs of ?OnEvent@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAEXPAUEvent@DirectUI@@@Z @ 0x69D08000
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z @ 0x69CB2997 (-ReloadParser@CDUIResourceManager@@QAEJW4DEVICE_SCALE_FACTOR@@PAPAVDUIXmlParser@DirectUI@@@Z.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this,
        struct DirectUI::Event *a2)
{
  enum DEVICE_SCALE_FACTOR v3; // ecx
  struct DirectUI::DUIXmlParser *v4; // [esp+8h] [ebp-4h] BYREF

  if ( *((_DWORD *)a2 + 3) == 4 )
  {
    v4 = (struct DirectUI::DUIXmlParser *)DirectUI::HWNDElement::ThemeChange;
    if ( operator==((_DWORD *)a2 + 1, &v4)
      && CDUIResourceManager::ReloadParser((CDUIResourceManager *)g_resourceManagerBannersDUI, v3, &v4) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(v4, this);
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(this, a2);
}
