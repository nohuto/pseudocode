/*
 * XREFs of _lambda_f3869135503efd3e9179195e3582355f_::operator() @ 0x1014AC9B
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___::Invoke @ 0x1014AE60 (CAsyncCallbackWithLambda__lambda_5295ae8fd0b39403d2ef46128c06e115___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?OnBackStackUpdated@BackStack@@AAEJXZ @ 0x100A9023 (-OnBackStackUpdated@BackStack@@AAEJXZ.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1StackEntry@@QAE@XZ @ 0x10381291 (--1StackEntry@@QAE@XZ.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YGJPAUIUnknown@@PAPAUITabletModePositioner@@@Z @ 0x103818BC (-GetTabletModePositioner@TabletModePositionerHelpers@@YGJPAUIUnknown@@PAPAUITabletModePositioner.c)
 *     ??0StackEntry@@QAE@ABU0@@Z @ 0x10382C9B (--0StackEntry@@QAE@ABU0@@Z.c)
 *     ?AddTargetEntry@BackStack@@AAEJW4StackEntryType@@@Z @ 0x10382E57 (-AddTargetEntry@BackStack@@AAEJW4StackEntryType@@@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJI@Z @ 0x10383C23 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?SwitchToCustomLayoutHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PAPAUIAppLayoutOperation@@@Z @ 0x10383C8F (-SwitchToCustomLayoutHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIAppLayout@@W4SwitchToCu.c)
 */

void *__thiscall lambda_f3869135503efd3e9179195e3582355f_::operator()(_DWORD *this)
{
  int v2; // ecx
  int v3; // edi
  int v4; // ebx
  void *TabletModePositioner; // eax
  void *v6; // esi
  int v7; // edx
  void *v8; // eax
  void *v9; // esi
  void *v10; // eax
  TabletModePositionerHelpers *v12; // [esp+0h] [ebp-28h]
  struct IUnknown *v13; // [esp+4h] [ebp-24h]
  struct ITabletModePositioner **v14; // [esp+8h] [ebp-20h]
  int v15; // [esp+10h] [ebp-18h] BYREF
  int v16; // [esp+14h] [ebp-14h] BYREF
  _DWORD v17[4]; // [esp+18h] [ebp-10h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  *(_DWORD *)(*this + 344) = this[1];
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)(*this + 348), this[2]);
  v3 = *this + 76;
  if ( *(_DWORD *)(*this + 344) != 2 )
    goto LABEL_21;
  if ( !*(_BYTE *)(*this + 92) )
    goto LABEL_17;
  v4 = *(_DWORD *)(*this + 80);
  if ( !v4 )
    goto LABEL_17;
  StackEntry::StackEntry((StackEntry *)v17, (const struct StackEntry *)(16 * v4 + *(_DWORD *)v3 - 16));
  if ( v17[1] == 1 )
  {
    v16 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    TabletModePositioner = (void *)TabletModePositionerHelpers::GetTabletModePositioner(v12, v13, v14);
    v6 = TabletModePositioner;
    if ( (int)TabletModePositioner < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        444,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        TabletModePositioner,
        (unsigned int)v12,
        (const char *)v13,
        (int)v14);
      goto LABEL_16;
    }
    v15 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    v6 = (void *)BackStack::SwitchToCustomLayoutHelper(v16, v17[0], 6, &v15);
    if ( (int)v6 >= 0 )
    {
      v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v16 + 44))(
                     *(_DWORD *)(*(_DWORD *)v16 + 44),
                     v16,
                     v15);
      if ( (int)v6 >= 0 )
      {
        v6 = (void *)CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(v4 - 1);
        if ( (int)v6 >= 0 )
        {
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
          v6 = 0;
LABEL_16:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
          StackEntry::~StackEntry((StackEntry *)v17);
          if ( (int)v6 >= 0 )
            goto LABEL_21;
          goto LABEL_17;
        }
        v7 = 451;
      }
      else
      {
        v7 = 448;
      }
    }
    else
    {
      v7 = 447;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      v6,
      (unsigned int)v12,
      (const char *)v13,
      (int)v14);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    goto LABEL_16;
  }
  StackEntry::~StackEntry((StackEntry *)v17);
LABEL_17:
  if ( *(_DWORD *)(v3 + 4) )
  {
    v8 = (void *)BackStack::AddTargetEntry(v3, v2);
    v9 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        24,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v8,
        (unsigned int)v12,
        (const char *)v13,
        (int)v14);
      goto LABEL_24;
    }
  }
LABEL_21:
  *(_BYTE *)(v3 + 16) = 0;
  v10 = BackStack::OnBackStackUpdated((BackStack *)v3);
  v9 = v10;
  if ( (int)v10 >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      30,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      v10,
      (unsigned int)v12,
      (const char *)v13,
      (int)v14);
LABEL_24:
  if ( (int)v9 < 0 )
    wil::details::in1diag3::Return_Hr(
      407,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v9,
      (unsigned int)v12,
      (const char *)v13,
      (int)v14);
  return v9;
}
