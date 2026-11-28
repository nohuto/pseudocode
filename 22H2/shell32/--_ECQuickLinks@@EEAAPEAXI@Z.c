/*
 * XREFs of ??_ECQuickLinks@@EEAAPEAXI@Z @ 0x180559E90
 * Callers:
 *     ??_ECQuickLinks@@GBCA@EAAPEAXI@Z @ 0x18015DEE0 (--_ECQuickLinks@@GBCA@EAAPEAXI@Z.c)
 *     ??_ECQuickLinks@@GHI@EAAPEAXI@Z @ 0x18015DEF0 (--_ECQuickLinks@@GHI@EAAPEAXI@Z.c)
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18003A700 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CQuickLinks@@EEAA@XZ @ 0x180559DA0 (--1CQuickLinks@@EEAA@XZ.c)
 */

CQuickLinks *__fastcall CQuickLinks::`vector deleting destructor'(CQuickLinks *this, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CQuickLinks::~CQuickLinks(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x230u, v4, v5);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
