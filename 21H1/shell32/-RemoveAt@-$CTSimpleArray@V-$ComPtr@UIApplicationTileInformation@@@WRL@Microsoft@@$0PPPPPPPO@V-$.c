/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69BE59DE
 * Callers:
 *     ?DeleteApplicationTileInfoAt@CPackageInformation@@UAGJK@Z @ 0x69BE4BA0 (-DeleteApplicationTileInfoAt@CPackageInformation@@UAGJK@Z.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ??_G?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QAEPAXI@Z @ 0x69BE4802 (--_G-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QAEPAXI@Z.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationTileInformation>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationTileInformation>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationTileInformation>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationTileInformation>>>::RemoveAt@<eax>(
        _DWORD *a1@<ecx>,
        int a2@<ebx>,
        unsigned int a3)
{
  int v5; // edx
  size_t v6; // [esp-8h] [ebp-10h]

  if ( a3 >= a1[1] )
    return -2147316575;
  HIDWORD(v6) = a2;
  Microsoft::WRL::ComPtr<IApplicationTileInformation>::`scalar deleting destructor'((int *)(4 * a3 + *a1), (int)a1);
  v5 = a1[1];
  if ( a3 != v5 - 1 )
  {
    LODWORD(v6) = 4 * (v5 - a3) - 4;
    memmove((void *)(4 * a3 + *a1), (const void *)(4 * a3 + *a1 + 4), v6);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0;
}
