/*
 * XREFs of ?_EnumSharingTargets@SharingUI@@AAEJXZ @ 0x1037F163
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AAEXK@Z @ 0x1037FB03 (-_SelectSharableItem@SharingUI@@AAEXK@Z.c)
 * Callees:
 *     ?IsPPIEdition@@YG_NXZ @ 0x101024FE (-IsPPIEdition@@YG_NXZ.c)
 *     ?_AddContextMenuBehavior@SharingUI@@AAEJPAVElement@DirectUI@@@Z @ 0x1037E753 (-_AddContextMenuBehavior@SharingUI@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037EB6D (-_EnumApplications@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 *     ?_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037F275 (-_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AAEJXZ @ 0x1037F463 (-_GetExtensionsAndDataFormats@SharingUI@@AAEJXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AAEJPAVElement@DirectUI@@@Z @ 0x1037FE3F (-_TransitionContentTo@SharingUI@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?_UpdateDescription@SharingUI@@AAEXPAVElement@DirectUI@@@Z @ 0x10380272 (-_UpdateDescription@SharingUI@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

HRESULT __thiscall SharingUI::_EnumSharingTargets(SharingUI *this)
{
  HRESULT result; // eax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // eax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // edi
  SharingUI *v9; // ecx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // eax
  struct DirectUI::Element *v12; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v13; // [esp+10h] [ebp-8h] BYREF
  unsigned int v14; // [esp+14h] [ebp-4h] BYREF

  result = SharingUI::_GetExtensionsAndDataFormats(this);
  if ( result >= 0 )
  {
    v3 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    result = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
               L"SharingTargetsContainer",
               0,
               Descendent,
               0,
               &v12);
    if ( result >= 0 )
    {
      if ( IsPPIEdition() )
      {
        v5 = StrToID(L"eFindMoreAppsLink");
        v6 = DirectUI::Element::FindDescendent(v12, v5);
        if ( v6 )
          DirectUI::Element::SetLayoutPos(v6, -3);
      }
      v7 = StrToID(L"eMainList");
      v8 = DirectUI::Element::FindDescendent(v12, v7);
      result = SharingUI::_EnumApplications(this, v8, &v13);
      if ( result >= 0 )
      {
        result = SharingUI::_EnumShortcuts(this, v8, &v14);
        if ( result >= 0 )
        {
          if ( v13 || v14 )
          {
            result = SharingUI::_AddContextMenuBehavior(v9, v8);
            if ( result >= 0 )
            {
              v10 = StrToID(L"eDescription");
              v11 = DirectUI::Element::FindDescendent(v12, v10);
              SharingUI::_UpdateDescription((HINSTANCE)this, v11);
              return SharingUI::_TransitionContentTo(this, v12);
            }
          }
          else
          {
            return -2144927161;
          }
        }
      }
    }
  }
  return result;
}
