/*
 * XREFs of ?CreateAndInitialize@ProgressTile@@SGJPAVElement@DirectUI@@ABURUNNING_SHARE_INFO@@HPAUIShellTaskScheduler@@PAPAV23@@Z @ 0x1037AE86
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z @ 0x10378515 (-OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z.c)
 * Callees:
 *     ?CloneRunningShareInfo@@YGJABURUNNING_SHARE_INFO@@PAU1@@Z @ 0x103776F1 (-CloneRunningShareInfo@@YGJABURUNNING_SHARE_INFO@@PAU1@@Z.c)
 *     ??$HNewAndZero@VProgressTile@@@DirectUI@@YGPAVProgressTile@@XZ @ 0x1037ACD4 (--$HNewAndZero@VProgressTile@@@DirectUI@@YGPAVProgressTile@@XZ.c)
 *     ?_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z @ 0x1037B77D (-_InitUI@ProgressTile@@AAEJPAUIShellTaskScheduler@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __userpurge ProgressTile::CreateAndInitialize@<eax>(
        _DWORD *a1@<edx>,
        struct DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        struct IShellTaskScheduler *a4,
        DirectUI::TouchButton **a5,
        struct IShellTaskScheduler *a6,
        struct DirectUI::Element **a7)
{
  DirectUI::TouchButton *v9; // eax
  DirectUI::TouchButton *v10; // edi
  int inited; // esi
  struct DirectUI::Element *v13; // [esp+Ch] [ebp-8h] BYREF
  struct DirectUI::Element *v14; // [esp+10h] [ebp-4h]

  v14 = a2;
  *a5 = 0;
  if ( !a1[6] || !a1[8] && a1[4] != 2 )
    return -2147024809;
  v9 = DirectUI::HNewAndZero<ProgressTile>();
  v10 = v9;
  if ( !v9 )
    return -2147024882;
  inited = DirectUI::TouchButton::Initialize(v9, 0xBu, a2, 0);
  if ( inited < 0
    || (inited = CDUIResourceManager::CreateElement(
                   (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
                   L"ProgressTile",
                   v10,
                   v14,
                   0,
                   &v13),
        inited < 0)
    || (inited = CloneRunningShareInfo((int)a1, (unsigned __int16 **)v10 + 68), inited < 0)
    || (*((_DWORD *)v10 + 81) = a3, inited = ProgressTile::_InitUI(v10, a4), inited < 0) )
  {
    DirectUI::Element::Destroy(v10, 1);
  }
  else
  {
    *a5 = v10;
  }
  return inited;
}
