/*
 * XREFs of ?FlattenPreviousLayouts@BackStack@@AAEJPAUITabletModePositioner@@@Z @ 0x1038313B
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QAEJPAUIAppLayoutOperation@@PAUITabletModePositioner@@@Z @ 0x10383721 (-HandleLayoutChanged@BackStack@@QAEJPAUIAppLayoutOperation@@PAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0StackEntry@@QAE@ABU0@@Z @ 0x10382C9B (--0StackEntry@@QAE@ABU0@@Z.c)
 *     ?GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAPAUIApplicationView@@1@Z @ 0x10383535 (-GetApplicationViewsInActivationOrder@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAPAUIAppli.c)
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIApplicationView@@W4BackOperationFlags@@PAPAUIAppLayout@@@Z @ 0x103837F2 (-MakeAppFullScreenAndGetLayoutHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIApplicationVie.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJI@Z @ 0x10383C23 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJI@Z @ 0x10383D45 (-_MakeRoomAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSim.c)
 */

void *__thiscall BackStack::FlattenPreviousLayouts(BackStack *this, struct ITabletModePositioner *a2)
{
  int v2; // edi
  int v3; // eax
  int i; // ebx
  void *v5; // eax
  void *LayoutHelper; // esi
  void *ApplicationViewsInActivationOrder; // eax
  int v8; // ecx
  int v9; // edx
  StackEntry *v10; // ecx
  int v11; // ecx
  int v12; // edx
  BackStack *v13; // ebx
  StackEntry *v14; // edi
  struct IAppLayout *v16; // [esp+0h] [ebp-48h]
  unsigned int v17; // [esp+0h] [ebp-48h]
  struct IApplicationView **v18; // [esp+4h] [ebp-44h]
  const char *v19; // [esp+4h] [ebp-44h]
  struct IApplicationView **v20; // [esp+8h] [ebp-40h]
  int v21; // [esp+8h] [ebp-40h]
  int v22; // [esp+Ch] [ebp-3Ch] BYREF
  int v23; // [esp+10h] [ebp-38h] BYREF
  BackStack *v24; // [esp+14h] [ebp-34h]
  int v25[3]; // [esp+18h] [ebp-30h] BYREF
  int v26; // [esp+24h] [ebp-24h] BYREF
  int v27[3]; // [esp+28h] [ebp-20h] BYREF
  int v28; // [esp+34h] [ebp-14h] BYREF
  int v29[3]; // [esp+38h] [ebp-10h] BYREF
  int v30; // [esp+44h] [ebp-4h] BYREF
  int retaddr; // [esp+4Ch] [ebp+4h]

  v24 = this;
  v2 = *((_DWORD *)this + 1);
  if ( !v2 )
    return 0;
  v3 = *(_DWORD *)this;
  for ( i = 16 * v2 - 16; ; i -= 16 )
  {
    --v2;
    if ( *(_DWORD *)(i + v3 + 4) == 1 )
      break;
    if ( !v2 )
      return 0;
  }
  StackEntry::StackEntry((StackEntry *)v29, (const struct StackEntry *)(i + v3));
  if ( (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v29[0] + 40))(
         *(_DWORD *)(*(_DWORD *)v29[0] + 40),
         v29[0],
         5) != 2 )
  {
LABEL_24:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v29);
    return 0;
  }
  v5 = (void *)CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(v2);
  LayoutHelper = v5;
  if ( (int)v5 >= 0 )
  {
    v23 = 0;
    v22 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    ApplicationViewsInActivationOrder = (void *)TabletModePositionerHelpers::GetApplicationViewsInActivationOrder(
                                                  (TabletModePositionerHelpers *)&v22,
                                                  v16,
                                                  v18,
                                                  v20);
    LayoutHelper = ApplicationViewsInActivationOrder;
    if ( (int)ApplicationViewsInActivationOrder < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        296,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        ApplicationViewsInActivationOrder,
        v17,
        v19,
        v21);
LABEL_31:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      goto LABEL_32;
    }
    v27[1] = 1;
    v27[0] = 0;
    v27[2] = 0;
    v28 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v27);
    LayoutHelper = (void *)BackStack::MakeAppFullScreenAndGetLayoutHelper(a2, v23, v8, v27);
    if ( (int)LayoutHelper < 0 )
    {
      v9 = 304;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        v9,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        LayoutHelper,
        v17,
        v19,
        v21);
      goto LABEL_30;
    }
    LayoutHelper = (void *)CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_MakeRoomAt(v2);
    if ( (int)LayoutHelper < 0 )
    {
      v9 = 305;
      goto LABEL_29;
    }
    v10 = (StackEntry *)(i + *(_DWORD *)v24);
    if ( v10 )
      StackEntry::StackEntry(v10, (const struct StackEntry *)v27);
    if ( v22 )
    {
      v25[1] = 1;
      v25[0] = 0;
      v25[2] = 0;
      v26 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v25);
      LayoutHelper = (void *)BackStack::MakeAppFullScreenAndGetLayoutHelper(a2, v22, v11, v25);
      if ( (int)LayoutHelper < 0 )
      {
        v12 = 315;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          v12,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          LayoutHelper,
          v17,
          v19,
          v21);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v25);
LABEL_30:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v27);
        goto LABEL_31;
      }
      v13 = v24;
      LayoutHelper = (void *)CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_MakeRoomAt(v2);
      if ( (int)LayoutHelper < 0 )
      {
        v12 = 316;
        goto LABEL_27;
      }
      v14 = (StackEntry *)(*(_DWORD *)v13 + 16 * v2);
      if ( v14 )
        StackEntry::StackEntry(v14, (const struct StackEntry *)v25);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v25);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v27);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    292,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    v5,
    (unsigned int)v16,
    (const char *)v18,
    (int)v20);
LABEL_32:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v29);
  return LayoutHelper;
}
