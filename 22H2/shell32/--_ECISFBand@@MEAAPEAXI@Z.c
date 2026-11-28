/*
 * XREFs of ??_ECISFBand@@MEAAPEAXI@Z @ 0x180552BE0
 * Callers:
 *     ??_ECISFBand@@OBCA@EAAPEAXI@Z @ 0x18015D750 (--_ECISFBand@@OBCA@EAAPEAXI@Z.c)
 *     ??_ECISFBand@@OHI@EAAPEAXI@Z @ 0x18015D760 (--_ECISFBand@@OHI@EAAPEAXI@Z.c)
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18003A700 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CISFBand@@MEAA@XZ @ 0x180552A98 (--1CISFBand@@MEAA@XZ.c)
 */

CISFBand *__fastcall CISFBand::`vector deleting destructor'(CISFBand *this, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CISFBand::~CISFBand(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x228u, v4, v5);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
