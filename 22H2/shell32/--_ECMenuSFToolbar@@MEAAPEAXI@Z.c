/*
 * XREFs of ??_ECMenuSFToolbar@@MEAAPEAXI@Z @ 0x18056CAAC
 * Callers:
 *     ??_ECMenuSFToolbar@@OBA@EAAPEAXI@Z @ 0x18015E2B0 (--_ECMenuSFToolbar@@OBA@EAAPEAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OBHI@EAAPEAXI@Z @ 0x18015E2C0 (--_ECMenuSFToolbar@@OBHI@EAAPEAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OLI@EAAPEAXI@Z @ 0x18015E2D0 (--_ECMenuSFToolbar@@OLI@EAAPEAXI@Z.c)
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18003A700 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x18056C980 (--1CMenuSFToolbar@@MEAA@XZ.c)
 */

CMenuSFToolbar *__fastcall CMenuSFToolbar::`vector deleting destructor'(CMenuSFToolbar *this, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CMenuSFToolbar::~CMenuSFToolbar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x248u, v4, v5);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
