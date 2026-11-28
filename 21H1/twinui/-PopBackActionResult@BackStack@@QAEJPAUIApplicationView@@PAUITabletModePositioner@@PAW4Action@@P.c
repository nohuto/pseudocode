/*
 * XREFs of ?PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@PAPAUIAppLayoutOperation@@@Z @ 0x1038391D
 * Callers:
 *     ?InvokeSystemBack@BackTracker@@AAEJXZ @ 0x1038211B (-InvokeSystemBack@BackTracker@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0StackEntry@@QAE@ABU0@@Z @ 0x10382C9B (--0StackEntry@@QAE@ABU0@@Z.c)
 *     ?EvictMostRecentlyActivatedAppHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIAppLayout@@PAPAUIAppLayoutOperation@@@Z @ 0x1038304A (-EvictMostRecentlyActivatedAppHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIAppLayout@@PAP.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAPAUIApplicationView@@1@Z @ 0x10383535 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAPAUIAppli.c)
 *     ?MakeAppFullScreenHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIApplicationView@@W4BackOperationFlags@@PAPAUIAppLayoutOperation@@@Z @ 0x1038386B (-MakeAppFullScreenHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIApplicationView@@W4BackOpe.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJI@Z @ 0x10383C23 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PAPAUIAppLayoutOperation@@@Z @ 0x10383C8F (-SwitchToCustomLayoutHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIAppLayout@@W4SwitchToCu.c)
 */

int __thiscall BackStack::PopBackActionResult(
        BackStack *this,
        int **a2,
        struct ITabletModePositioner *a3,
        enum Action *a4,
        struct IAppLayoutOperation **a5)
{
  int v6; // esi
  int v8; // esi
  int v9; // eax
  int ApplicationViewsInActivationOrder; // esi
  int v11; // edx
  int v12; // edx
  int v13; // eax
  BackStack *v14; // ecx
  int v15; // ecx
  int v16; // edx
  int *v17; // ecx
  BackStack *v18; // ecx
  int v19; // esi
  int v20; // esi
  int v21; // edx
  int v22; // eax
  int v23; // ecx
  int v24; // ecx
  int v25; // edx
  struct IAppLayout *v26; // [esp+0h] [ebp-38h]
  unsigned int v27; // [esp+0h] [ebp-38h]
  unsigned int v28; // [esp+0h] [ebp-38h]
  char *v29; // [esp+4h] [ebp-34h]
  const char *v30; // [esp+4h] [ebp-34h]
  const char *v31; // [esp+4h] [ebp-34h]
  struct IApplicationView **v32; // [esp+8h] [ebp-30h]
  int v33; // [esp+8h] [ebp-30h]
  int v34; // [esp+8h] [ebp-30h]
  int v35; // [esp+Ch] [ebp-2Ch] BYREF
  int v36; // [esp+10h] [ebp-28h]
  int v37; // [esp+18h] [ebp-20h] BYREF
  struct IAppLayout *v38[2]; // [esp+1Ch] [ebp-1Ch] BYREF
  char v39; // [esp+24h] [ebp-14h]
  int **v40; // [esp+28h] [ebp-10h] BYREF
  int v41; // [esp+2Ch] [ebp-Ch] BYREF
  int v42; // [esp+30h] [ebp-8h] BYREF
  int v43; // [esp+34h] [ebp-4h] BYREF
  int retaddr; // [esp+3Ch] [ebp+4h]

  *a5 = 0;
  v6 = *((_DWORD *)this + 1);
  *(_DWORD *)a4 = 1;
  if ( !v6 )
    return 0;
  *(_DWORD *)a4 = 0;
  v8 = v6 - 1;
  v9 = 16 * v8 + *(_DWORD *)this;
  if ( !*(_DWORD *)(v9 + 4) )
  {
    ApplicationViewsInActivationOrder = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(v8);
    if ( ApplicationViewsInActivationOrder >= 0 )
    {
      *(_DWORD *)a4 = 2;
      return 0;
    }
    v11 = 135;
    goto LABEL_52;
  }
  if ( *(_DWORD *)(v9 + 4) != 1 )
  {
    ApplicationViewsInActivationOrder = -2147418113;
    v11 = 258;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      v11,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (void *)ApplicationViewsInActivationOrder,
      (unsigned int)v26,
      v29,
      (int)v32);
    return ApplicationViewsInActivationOrder;
  }
  StackEntry::StackEntry((StackEntry *)v38, (const struct StackEntry *)(16 * v8 + *(_DWORD *)this));
  ApplicationViewsInActivationOrder = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(v8);
  if ( ApplicationViewsInActivationOrder >= 0 )
  {
    v13 = (*(int (__thiscall **)(_DWORD, struct IAppLayout *, int))(*(_DWORD *)v38[0] + 40))(
            *(_DWORD *)(*(_DWORD *)v38[0] + 40),
            v38[0],
            1);
    if ( v13 == 2 )
    {
      if ( (v39 & 1) != 0 && SHIsSameObject(v40, a2) )
      {
        v42 = 0;
        v43 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v43);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v42);
        ApplicationViewsInActivationOrder = (int)TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                                   &v42,
                                                   (int)v38[0],
                                                   (TabletModePositionerHelpers *)&v43,
                                                   v26,
                                                   (struct IApplicationView **)v29,
                                                   v32);
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v16 = 158;
LABEL_18:
          wil::details::in1diag3::Return_Hr(
            v16,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            (void *)ApplicationViewsInActivationOrder,
            v27,
            v30,
            v33);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v43);
          v17 = &v42;
LABEL_47:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
          goto LABEL_50;
        }
        ApplicationViewsInActivationOrder = (int)BackStack::MakeAppFullScreenHelper((int)a3, v43, v15, a5);
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v16 = 160;
          goto LABEL_18;
        }
        *(_DWORD *)a4 = 3;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v43);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v42);
      }
      else
      {
        *(_DWORD *)a4 = 3;
        ApplicationViewsInActivationOrder = (int)BackStack::EvictMostRecentlyActivatedAppHelper(v14, a3, v38[0], a5);
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v12 = 167;
          goto LABEL_10;
        }
      }
LABEL_49:
      ApplicationViewsInActivationOrder = 0;
      goto LABEL_50;
    }
    if ( v13 != 1 )
    {
      *(_DWORD *)a4 = 1;
      goto LABEL_49;
    }
    if ( (*(int (__thiscall **)(_DWORD, struct IAppLayout *))(*(_DWORD *)v38[0] + 24))(
           *(_DWORD *)(*(_DWORD *)v38[0] + 24),
           v38[0]) )
    {
      v19 = *((_DWORD *)this + 1);
      if ( !v19 )
      {
        *(_DWORD *)a4 = 3;
        ApplicationViewsInActivationOrder = (int)BackStack::EvictMostRecentlyActivatedAppHelper(v18, a3, v38[0], a5);
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v12 = 184;
          goto LABEL_10;
        }
        goto LABEL_49;
      }
      v20 = v19 - 1;
      StackEntry::StackEntry((StackEntry *)&v35, (const struct StackEntry *)(*(_DWORD *)this + 16 * v20));
      ApplicationViewsInActivationOrder = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(v20);
      if ( ApplicationViewsInActivationOrder < 0 )
      {
        v21 = 199;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          v21,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (void *)ApplicationViewsInActivationOrder,
          (unsigned int)v26,
          v29,
          (int)v32);
        goto LABEL_39;
      }
      if ( v36 )
      {
        if ( v36 != 1 )
        {
          ApplicationViewsInActivationOrder = -2147418113;
          v21 = 234;
          goto LABEL_38;
        }
        ApplicationViewsInActivationOrder = BackStack::SwitchToCustomLayoutHelper(a3, v35, 0, a5);
        if ( ApplicationViewsInActivationOrder < 0 )
        {
          v21 = 227;
          goto LABEL_38;
        }
        *(_DWORD *)a4 = 3;
      }
      else
      {
        v22 = *(_DWORD *)this;
        v23 = 2 * *((_DWORD *)this + 1);
        *(_DWORD *)a4 = 1;
        if ( *(_DWORD *)(v22 + 8 * v23 - 12) == 1 )
          *((_BYTE *)this + 16) = 1;
      }
      ApplicationViewsInActivationOrder = 0;
LABEL_39:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v37);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
      goto LABEL_50;
    }
    v41 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v41);
    ApplicationViewsInActivationOrder = (int)TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                               &v41,
                                               (int)v38[0],
                                               0,
                                               v26,
                                               (struct IApplicationView **)v29,
                                               v32);
    if ( ApplicationViewsInActivationOrder >= 0 )
    {
      ApplicationViewsInActivationOrder = (int)BackStack::MakeAppFullScreenHelper((int)a3, v41, v24, a5);
      if ( ApplicationViewsInActivationOrder >= 0 )
      {
        *(_DWORD *)a4 = 3;
        ApplicationViewsInActivationOrder = 0;
        goto LABEL_46;
      }
      v25 = 242;
    }
    else
    {
      v25 = 241;
    }
    wil::details::in1diag3::Return_Hr(
      v25,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (void *)ApplicationViewsInActivationOrder,
      v28,
      v31,
      v34);
LABEL_46:
    v17 = &v41;
    goto LABEL_47;
  }
  v12 = 147;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    v12,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    (void *)ApplicationViewsInActivationOrder,
    (unsigned int)v26,
    v29,
    (int)v32);
LABEL_50:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v40);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v38);
  return ApplicationViewsInActivationOrder;
}
