/*
 * XREFs of _lambda_aeb6b560087555ef3789fc8b1433a1d4_::operator() @ 0x10132840
 * Callers:
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_aeb6b560087555ef3789fc8b1433a1d4__const___ @ 0x10229891 (CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AAPBGAAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAPBGAAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x10229A9C (--$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AAPBGAAW4PERSISTED_APPLICATIO.c)
 *     ??$_Add@ABV?$ComPtr@UIUnknown@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PAI@Z @ 0x10229E1C (--$_Add@ABV-$ComPtr@UIUnknown@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIUnknown@@@WRL@Micros.c)
 */

int __stdcall lambda_aeb6b560087555ef3789fc8b1433a1d4_::operator()(char a1, char a2)
{
  int v2; // ecx
  int v4; // [esp+4h] [ebp-4h] BYREF

  v4 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v4);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationData,IUnknown,unsigned short const * &,enum PERSISTED_APPLICATION_DATA_FLAGS &>(&a2) >= 0 )
    CTSimpleArray<Microsoft::WRL::ComPtr<IUnknown>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IUnknown>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IUnknown>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IUnknown>>>::_Add<Microsoft::WRL::ComPtr<IUnknown> const &>(
      &v4,
      v2);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v4);
  return 1;
}
