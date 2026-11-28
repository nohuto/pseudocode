/*
 * XREFs of ??_GCApplicationDataCollection@DataPersistence@@UAEPAXI@Z @ 0x1022A460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x1022AA83 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

DataPersistence::CApplicationDataCollection *__thiscall DataPersistence::CApplicationDataCollection::`scalar deleting destructor'(
        DataPersistence::CApplicationDataCollection *this,
        char a2)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<IUnknown>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IUnknown>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IUnknown>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IUnknown>>>::RemoveAll((char *)this + 28);
  *((_DWORD *)this + 6) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
