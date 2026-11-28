/*
 * XREFs of ?CreateAndInit@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAUIAutoplayHandler@@PBGW4tag_GROUPIDS@@PAPAV34@@Z @ 0x101CABB5
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IAEJPAVElement@DirectUI@@PAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x101CA4F2 (-AddHandler@CAutoPlayHandlerChooser@@IAEJPAVElement@DirectUI@@PAUIAutoplayHandler@@W4tag_GROUPID.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YGPAVAutoPlayTile@@XZ @ 0x101CA1A5 (--$HNewAndZero@VAutoPlayTile@@@DirectUI@@YGPAVAutoPlayTile@@XZ.c)
 *     ?_Init@AutoPlayTile@@AAEJPAUIAutoplayHandler@@PBG@Z @ 0x101CD4C6 (-_Init@AutoPlayTile@@AAEJPAUIAutoplayHandler@@PBG@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __fastcall AutoPlayTile::CreateAndInit(
        int a1,
        struct DirectUI::Element *a2,
        struct IAutoplayHandler *a3,
        unsigned __int16 *a4,
        int a5,
        AutoPlayTile **a6)
{
  AutoPlayTile *v7; // eax
  AutoPlayTile *v8; // esi
  int v9; // edi
  struct DirectUI::Element *v11; // [esp+Ch] [ebp-8h] BYREF
  struct DirectUI::Element *v12; // [esp+10h] [ebp-4h]

  *a6 = 0;
  v12 = a2;
  v7 = DirectUI::HNewAndZero<AutoPlayTile>();
  v8 = v7;
  if ( !v7 )
    return -2147024882;
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)v7 + 66, (int)a3);
  v9 = DirectUI::TouchButton::Initialize(v8, 0xBu, a2, 0);
  if ( v9 < 0
    || (v9 = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
               L"AutoPlayTile",
               v8,
               v12,
               0,
               &v11),
        v9 < 0)
    || (v9 = AutoPlayTile::_Init(v8, a3, a4), v9 < 0) )
  {
    DirectUI::Element::Destroy(v8, 1);
  }
  else
  {
    *((_DWORD *)v8 + 67) = 0;
    *a6 = v8;
    *((_DWORD *)v8 + 74) = a5;
  }
  return v9;
}
