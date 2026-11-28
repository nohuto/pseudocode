/*
 * XREFs of ?_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037F275
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AAEJXZ @ 0x1037F163 (-_EnumSharingTargets@SharingUI@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C2D9 (-FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SGJPAVElement@DirectUI@@PBUQUICK_LINK_INFO_PRIV@@PBUSHARABLE_ITEM_DESCRIPTOR@@PAUIShellTaskScheduler@@PAPAV23@@Z @ 0x1037AF47 (-CreateAndInitialize@QuickLinkTile@@SGJPAVElement@DirectUI@@PBUQUICK_LINK_INFO_PRIV@@PBUSHARABLE.c)
 *     ?UAIsTrackingEnabledInRegistry@@YGHPBG@Z @ 0x1037E2C3 (-UAIsTrackingEnabledInRegistry@@YGHPBG@Z.c)
 *     ?_ShowSection@SharingUI@@AAEJPAVElement@DirectUI@@_N@Z @ 0x1037FC8A (-_ShowSection@SharingUI@@AAEJPAVElement@DirectUI@@_N@Z.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037FE18 (-_SyncAppSectionVisibility@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 *     _WPP_SF_qddd@32 @ 0x10380572 (_WPP_SF_qddd@32.c)
 *     ?GetQuickLinkDisplayCountSetting@@YGKXZ @ 0x103DDE59 (-GetQuickLinkDisplayCountSetting@@YGKXZ.c)
 */

int __thiscall SharingUI::_EnumShortcuts(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  char v4; // di
  int v5; // esi
  unsigned int QuickLinkDisplayCountSetting; // esi
  unsigned int v7; // eax
  unsigned __int16 v8; // ax
  SharingUI *v9; // ecx
  struct DirectUI::Element *Descendent; // esi
  unsigned int v11; // edi
  int v12; // eax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // eax
  SharingUI *v15; // ecx
  struct IShellTaskScheduler *v17; // [esp+0h] [ebp-50h]
  struct QUICK_LINK_INFO_PRIV *v18; // [esp+0h] [ebp-50h]
  struct DirectUI::Element **v19; // [esp+4h] [ebp-4Ch]
  _BYTE v20[48]; // [esp+Ch] [ebp-44h] BYREF
  unsigned int v21; // [esp+3Ch] [ebp-14h]
  struct DirectUI::Element *i; // [esp+40h] [ebp-10h]
  struct DirectUI::Element *v23; // [esp+44h] [ebp-Ch] BYREF
  unsigned int v24; // [esp+48h] [ebp-8h] BYREF
  SharingUI *v25; // [esp+4Ch] [ebp-4h]

  v24 = 0;
  *a3 = 0;
  v3 = 0;
  v4 = (char)this;
  v25 = this;
  v5 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 35) + 60))(
         *(_DWORD *)(**((_DWORD **)this + 35) + 60),
         *((_DWORD *)this + 35),
         &v24);
  if ( v5 >= 0 )
  {
    QuickLinkDisplayCountSetting = GetQuickLinkDisplayCountSetting();
    v21 = QuickLinkDisplayCountSetting;
    if ( WinSqmIsOptedIn() )
    {
      if ( SHWindowsPolicy(POLID_DisableMFUTracking) || !UAIsTrackingEnabledInRegistry() )
        v7 = 0;
      else
        v7 = QuickLinkDisplayCountSetting;
      WinSqmSetDWORD(0, 8940, v7);
    }
    v8 = StrToID(L"ilShortcuts");
    Descendent = DirectUI::Element::FindDescendent(a2, v8);
    v11 = 0;
    for ( i = Descendent; v11 < v24; ++v11 )
    {
      if ( v3 >= v21 )
        break;
      v12 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _BYTE *))(**((_DWORD **)v25 + 35) + 64))(
              *(_DWORD *)(**((_DWORD **)v25 + 35) + 64),
              *((_DWORD *)v25 + 35),
              v11,
              v20);
      Descendent = i;
      if ( v12 >= 0 )
      {
        if ( QuickLinkTile::CreateAndInitialize(
               (int)v20,
               i,
               (unsigned __int16 **)v25 + 42,
               *((struct IShellTaskScheduler **)v25 + 48),
               (const struct SHARABLE_ITEM_DESCRIPTOR *)&v23,
               v17,
               v19) >= 0 )
        {
          if ( DirectUI::Element::Add(Descendent, v23) < 0 )
            DirectUI::Element::Destroy(v23, 1);
          else
            ++v3;
        }
        FreeQuickLinkPrivInfo(v18);
      }
    }
    v5 = SharingUI::_SyncAppSectionVisibility(v9, Descendent, a3);
    if ( v5 >= 0 && *a3 )
    {
      v13 = StrToID(L"eAppListSeparator");
      v14 = DirectUI::Element::FindDescendent(a2, v13);
      SharingUI::_ShowSection(v15, v14, 1);
    }
    v4 = (char)v25;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qddd(*((_DWORD *)WPP_GLOBAL_Control + 24), *((_DWORD *)WPP_GLOBAL_Control + 25), v4, v5, v24, v3);
  }
  return v5;
}
