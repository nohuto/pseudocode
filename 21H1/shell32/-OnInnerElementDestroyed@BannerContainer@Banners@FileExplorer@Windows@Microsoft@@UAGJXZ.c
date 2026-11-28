/*
 * XREFs of ?OnInnerElementDestroyed@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UAGJXZ @ 0x69D08060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnInnerElementDestroyed(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  DirectUI::Element *Parent; // eax

  if ( *((_BYTE *)this + 32) )
  {
    Parent = DirectUI::Element::GetParent((Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this - 148));
    if ( Parent )
    {
      DirectUI::Element::RemoveListener(
        Parent,
        this != (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)148
      ? (Microsoft::Windows::FileExplorer::Banners::BannerContainer *)((char *)this + 4)
      : 0);
      *((_BYTE *)this + 32) = 0;
    }
  }
  return 0;
}
