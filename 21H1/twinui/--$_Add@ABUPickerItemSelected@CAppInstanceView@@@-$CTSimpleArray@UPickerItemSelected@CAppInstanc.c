/*
 * XREFs of ??$_Add@ABUPickerItemSelected@CAppInstanceView@@@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QAEJABUPickerItemSelected@CAppInstanceView@@PAI@Z @ 0x10307420
 * Callers:
 *     ?_SelectFileItem@CAppInstanceView@@AAEJPBGPAUIShellItem@@@Z @ 0x10311ACB (-_SelectFileItem@CAppInstanceView@@AAEJPBGPAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJII@Z @ 0x10310840 (-_EnsureCapacity@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$.c)
 */

int __thiscall CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_Add<CAppInstanceView::PickerItemSelected const &>(
        _DWORD *this,
        int a2,
        int a3)
{
  int v4; // ebx
  int v5; // eax
  _DWORD *v6; // ecx
  int *v7; // edi

  v4 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v4 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::_EnsureCapacity(
               v5 + 1,
               this),
        v4 >= 0) )
  {
    ++this[1];
    v6 = (_DWORD *)(16 * this[1] + *this - 16);
    if ( v6 )
    {
      *v6 = 0;
      v6[1] = 0;
      v6[2] = 0;
      v7 = v6 + 3;
      v6[3] = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        v6,
        *(unsigned __int16 **)a2,
        0xFFFFFFFF);
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(v7, (int *)(a2 + 12));
    }
  }
  return v4;
}
