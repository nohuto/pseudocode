/*
 * XREFs of ?HandleLayoutChanged@BackStack@@QAEJPAUIAppLayoutOperation@@PAUITabletModePositioner@@@Z @ 0x10383721
 * Callers:
 *     ?AppLayoutChanged@BackTracker@@UAGJPAUIImmersiveMonitor@@PAUIAppLayoutOperation@@@Z @ 0x10381400 (-AppLayoutChanged@BackTracker@@UAGJPAUIImmersiveMonitor@@PAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?OnBackStackUpdated@BackStack@@AAEJXZ @ 0x100A9023 (-OnBackStackUpdated@BackStack@@AAEJXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?AddLayoutChangeStackEntry@BackStack@@AAEJPAUIAppLayoutOperation@@@Z @ 0x10382CE2 (-AddLayoutChangeStackEntry@BackStack@@AAEJPAUIAppLayoutOperation@@@Z.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AAEJXZ @ 0x10382F26 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AAEJXZ.c)
 *     ?FlattenPreviousLayouts@BackStack@@AAEJPAUITabletModePositioner@@@Z @ 0x1038313B (-FlattenPreviousLayouts@BackStack@@AAEJPAUITabletModePositioner@@@Z.c)
 */

void *__thiscall BackStack::HandleLayoutChanged(
        BackStack *this,
        struct IAppLayoutOperation *a2,
        struct ITabletModePositioner *a3)
{
  void *v4; // eax
  void *v5; // esi
  void *v6; // eax
  void *v7; // eax
  void *v8; // eax
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-10h]
  const char *v12; // [esp+4h] [ebp-Ch]
  int v13; // [esp+8h] [ebp-8h]
  int v14; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v14 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct IAppLayoutOperation *, int *))(*(_DWORD *)a2 + 24))(
                 *(_DWORD *)(*(_DWORD *)a2 + 24),
                 a2,
                 &v14);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    if ( !(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 20))(*(_DWORD *)(*(_DWORD *)v14 + 20), v14) )
    {
      v6 = BackStack::FlattenPreviousLayouts(this, a3);
      v5 = v6;
      if ( (int)v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          42,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v6,
          v11,
          v12,
          v13);
        goto LABEL_14;
      }
      v7 = BackStack::AddLayoutChangeStackEntry(this, a2);
      v5 = v7;
      if ( (int)v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          45,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v7,
          v11,
          v12,
          v13);
        goto LABEL_14;
      }
      v8 = BackStack::DedupeApplicationViewsBasedOnTopMostLayout(this);
      v5 = v8;
      if ( (int)v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          48,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v8,
          v11,
          v12,
          v13);
        goto LABEL_14;
      }
      v9 = BackStack::OnBackStackUpdated(this);
      v5 = v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          51,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v9,
          v11,
          v12,
          v13);
        goto LABEL_14;
      }
    }
    v5 = 0;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    38,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    v4,
    v11,
    v12,
    v13);
LABEL_14:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return v5;
}
