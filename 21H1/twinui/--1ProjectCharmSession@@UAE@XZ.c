/*
 * XREFs of ??1ProjectCharmSession@@UAE@XZ @ 0x1036E5D9
 * Callers:
 *     ??_EProjectCharmSession@@UAEPAXI@Z @ 0x1036E7D0 (--_EProjectCharmSession@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x1036F309 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

void __thiscall ProjectCharmSession::~ProjectCharmSession(ProjectCharmSession *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 28);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 27);
  CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>>::RemoveAll((char *)this + 84);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 20);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 17);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 40));
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 7);
}
