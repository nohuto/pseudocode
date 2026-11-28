/*
 * XREFs of ?AddTargetEntry@BackStack@@AAEJW4StackEntryType@@@Z @ 0x10382E57
 * Callers:
 *     _lambda_f3869135503efd3e9179195e3582355f_::operator() @ 0x1014AC9B (_lambda_f3869135503efd3e9179195e3582355f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$FindEx@VStackEntryFinderByEntryType@BackStackHelpers@@@?$CTSimpleFixedArray@UStackEntry@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@@@QBEJABVStackEntryFinderByEntryType@BackStackHelpers@@ABUStackEntry@@PAII@Z @ 0x10382C1D (--$FindEx@VStackEntryFinderByEntryType@BackStackHelpers@@@-$CTSimpleFixedArray@UStackEntry@@V-$C.c)
 *     ??$_Add@ABUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJABUStackEntry@@PAI@Z @ 0x10382C58 (--$_Add@ABUStackEntry@@@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJI@Z @ 0x10383C23 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

void *__userpurge BackStack::AddTargetEntry@<eax>(unsigned int *a1@<ecx>, unsigned int *a2@<ebx>, int a3)
{
  int v4; // ecx
  void *v5; // eax
  void *v6; // edi
  void *v8; // eax
  void *v9; // esi
  unsigned int v10; // [esp+0h] [ebp-3Ch]
  const char *v11; // [esp+4h] [ebp-38h]
  int v12; // [esp+8h] [ebp-34h]
  int v13[3]; // [esp+10h] [ebp-2Ch] BYREF
  int v14; // [esp+1Ch] [ebp-20h] BYREF
  int v15[3]; // [esp+20h] [ebp-1Ch] BYREF
  int v16; // [esp+2Ch] [ebp-10h] BYREF
  int v17; // [esp+30h] [ebp-Ch] BYREF
  int v18; // [esp+34h] [ebp-8h] BYREF
  int retaddr; // [esp+40h] [ebp+4h]

  if ( !a1[1] )
    return 0;
  memset(v13, 0, sizeof(v13));
  v14 = 0;
  v18 = 0;
  LOBYTE(a2) = CTSimpleFixedArray<StackEntry,CSimpleArrayStandardCompareHelper<StackEntry>>::FindEx<BackStackHelpers::StackEntryFinderByEntryType>(
                 a1,
                 &v18,
                 (int)a1,
                 &v17,
                 (int)a1) >= 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
  if ( !(_BYTE)a2 )
    goto LABEL_6;
  v5 = (void *)CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(v17);
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      336,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      v5,
      v10,
      v11,
      v12);
    return v6;
  }
  if ( !a1[1] )
    return 0;
LABEL_6:
  memset(v15, 0, sizeof(v15));
  v16 = 0;
  v8 = (void *)CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_Add<StackEntry const &>(
                 a1,
                 a2,
                 (struct StackEntry *)v15,
                 v4);
  v9 = v8;
  if ( (int)v8 >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      342,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      v8,
      v10,
      v11,
      v12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
  return v9;
}
