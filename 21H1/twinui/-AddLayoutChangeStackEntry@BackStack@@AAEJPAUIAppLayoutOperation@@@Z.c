/*
 * XREFs of ?AddLayoutChangeStackEntry@BackStack@@AAEJPAUIAppLayoutOperation@@@Z @ 0x10382CE2
 * Callers:
 *     ?HandleLayoutChanged@BackStack@@QAEJPAUIAppLayoutOperation@@PAUITabletModePositioner@@@Z @ 0x10383721 (-HandleLayoutChanged@BackStack@@QAEJPAUIAppLayoutOperation@@PAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$_Add@ABUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJABUStackEntry@@PAI@Z @ 0x10382C58 (--$_Add@ABUStackEntry@@@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry.c)
 */

void *__thiscall BackStack::AddLayoutChangeStackEntry(BackStack *this, struct IAppLayoutOperation *a2)
{
  void *v2; // eax
  void *v3; // esi
  int v4; // edi
  void *v5; // eax
  int v6; // ecx
  void *v7; // eax
  void *v8; // eax
  unsigned int v10; // [esp+1Ch] [ebp-28h]
  const char *v11; // [esp+20h] [ebp-24h]
  int v12; // [esp+24h] [ebp-20h]
  int v13; // [esp+28h] [ebp-1Ch] BYREF
  int v14; // [esp+2Ch] [ebp-18h] BYREF
  unsigned int *v15; // [esp+30h] [ebp-14h]
  int v16[2]; // [esp+34h] [ebp-10h] BYREF
  int v17; // [esp+3Ch] [ebp-8h]
  int v18; // [esp+40h] [ebp-4h] BYREF
  void *retaddr; // [esp+48h] [ebp+4h]

  v15 = (unsigned int *)this;
  v16[0] = 0;
  v16[1] = 1;
  v17 = 0;
  v18 = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, struct IAppLayoutOperation *, int *))(*(_DWORD *)a2 + 24))(
                 *(_DWORD *)(*(_DWORD *)a2 + 24),
                 a2,
                 &v13);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = v13;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v4 + 96))(
                   *(_DWORD *)(*(_DWORD *)v4 + 96),
                   v4,
                   &_GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
                   v16);
    v3 = v5;
    if ( (int)v5 >= 0 )
    {
      if ( ((*(int (__thiscall **)(_DWORD, struct IAppLayoutOperation *))(*(_DWORD *)a2 + 40))(
              *(_DWORD *)(*(_DWORD *)a2 + 40),
              a2) & 0x10) != 0
        && (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v13 + 40))(*(_DWORD *)(*(_DWORD *)v13 + 40), v13, 1) == 2 )
      {
        v14 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
        v7 = (void *)(*(int (__thiscall **)(_DWORD, struct IAppLayoutOperation *, int *))(*(_DWORD *)a2 + 32))(
                       *(_DWORD *)(*(_DWORD *)a2 + 32),
                       a2,
                       &v14);
        if ( (int)v7 >= 0 )
        {
          Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v18, &v14);
          v17 |= 1u;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
            v7,
            v10,
            v11,
            v12);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      }
      v8 = (void *)CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_Add<StackEntry const &>(
                     v15,
                     (unsigned int *)a2,
                     (struct StackEntry *)v16,
                     v6);
      v3 = v8;
      if ( (int)v8 >= 0 )
        v3 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          428,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          v8,
          v10,
          v11,
          v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        412,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        v5,
        v10,
        v11,
        v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      411,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      v2,
      v10,
      v11,
      v12);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
  return v3;
}
