/*
 * XREFs of ??_GCMenuStaticToolbar@@MEAAPEAXI@Z @ 0x180573080
 * Callers:
 *     ??_ECMenuStaticToolbar@@OBBA@EAAPEAXI@Z @ 0x18015E4C0 (--_ECMenuStaticToolbar@@OBBA@EAAPEAXI@Z.c)
 *     ??_ECMenuStaticToolbar@@OIA@EAAPEAXI@Z @ 0x18015E4D0 (--_ECMenuStaticToolbar@@OIA@EAAPEAXI@Z.c)
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18003A700 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180572F94 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 */

CMenuStaticToolbar *__fastcall CMenuStaticToolbar::`scalar deleting destructor'(CMenuStaticToolbar *this, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  CMenuStaticToolbar::~CMenuStaticToolbar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach((LPWSTR)this, 0x168u, v4, v5);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
