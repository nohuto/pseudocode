/*
 * XREFs of ?DeleteApplicationTileInfoAt@CPackageInformation@@UAGJK@Z @ 0x69BE4BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x69BE59DE (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@$0PPPPPPPO@V-$.c)
 */

int __stdcall CPackageInformation::DeleteApplicationTileInfoAt(CPackageInformation *this, unsigned int a2)
{
  return CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationTileInformation>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationTileInformation>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationTileInformation>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationTileInformation>>>::RemoveAt(a2);
}
