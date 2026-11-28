/*
 * XREFs of ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AAEJXZ @ 0x10382F26
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QAEJPAUIAppLayoutOperation@@PAUITabletModePositioner@@@Z @ 0x10383721 (-HandleLayoutChanged@BackStack@@QAEJPAUIAppLayoutOperation@@PAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAIPAPAUIApplicationView@@2@Z @ 0x103833B1 (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YGJPAUIAppLayout@@PAIPAPAUIApplicati.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJI@Z @ 0x10383C23 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

void *__thiscall BackStack::DedupeApplicationViewsBasedOnTopMostLayout(BackStack *this)
{
  BackStack *v1; // edx
  int v2; // esi
  int v3; // eax
  int v4; // ecx
  int v5; // eax
  _DWORD *v6; // ebx
  void *ApplicationViewsFromLayout; // ebx
  int v9; // edx
  unsigned int *v10; // [esp+0h] [ebp-2Ch]
  struct IApplicationView **v11; // [esp+4h] [ebp-28h]
  struct IApplicationView **v12; // [esp+8h] [ebp-24h]
  int v13; // [esp+14h] [ebp-18h] BYREF
  int v14; // [esp+18h] [ebp-14h] BYREF
  int v15; // [esp+1Ch] [ebp-10h]
  BackStack *v16; // [esp+20h] [ebp-Ch]
  int v17; // [esp+24h] [ebp-8h]
  char v18; // [esp+2Bh] [ebp-1h]
  int retaddr; // [esp+30h] [ebp+4h]

  v1 = this;
  v18 = 0;
  v2 = 0;
  v16 = this;
  v3 = *((_DWORD *)this + 1);
  v13 = 0;
  v14 = 0;
  v17 = v3;
  if ( !v3 )
  {
LABEL_11:
    ApplicationViewsFromLayout = 0;
    goto LABEL_12;
  }
  v4 = v17;
  v5 = 16 * v3 - 16;
  v15 = v5;
  while ( 1 )
  {
    v6 = (_DWORD *)(v5 + *(_DWORD *)v1);
    if ( v6[1] == 1 )
      break;
LABEL_10:
    --v4;
    v5 -= 16;
    v17 = v4;
    v15 = v5;
    if ( !v4 )
      goto LABEL_11;
  }
  if ( !v18 )
  {
    v18 = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    ApplicationViewsFromLayout = (void *)TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                           (TabletModePositionerHelpers *)&v13,
                                           (struct IAppLayout *)&v14,
                                           v10,
                                           v11,
                                           v12);
    if ( (int)ApplicationViewsFromLayout < 0 )
    {
      v9 = 365;
      goto LABEL_15;
    }
    v2 = v13;
    goto LABEL_9;
  }
  if ( !(*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v6 + 92))(*(_DWORD *)(*(_DWORD *)*v6 + 92), *v6, v2)
    || (ApplicationViewsFromLayout = (void *)CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(v17 - 1),
        (int)ApplicationViewsFromLayout >= 0) )
  {
LABEL_9:
    v1 = v16;
    v4 = v17;
    v5 = v15;
    goto LABEL_10;
  }
  v9 = 374;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    v9,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    ApplicationViewsFromLayout,
    (unsigned int)v10,
    (const char *)v11,
    (int)v12);
LABEL_12:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  return ApplicationViewsFromLayout;
}
