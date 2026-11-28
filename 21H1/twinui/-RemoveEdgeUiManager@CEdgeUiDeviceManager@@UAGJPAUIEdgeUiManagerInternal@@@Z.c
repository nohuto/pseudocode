/*
 * XREFs of ?RemoveEdgeUiManager@CEdgeUiDeviceManager@@UAGJPAUIEdgeUiManagerInternal@@@Z @ 0x10232670
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x102325ED (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

int __stdcall CEdgeUiDeviceManager::RemoveEdgeUiManager(CEdgeUiDeviceManager *this, struct IEdgeUiManagerInternal *a2)
{
  unsigned int v2; // eax
  int v3; // ecx
  unsigned int v4; // esi
  struct IEdgeUiManagerInternal **i; // edx

  v2 = 0;
  v3 = -2147023728;
  v4 = *((_DWORD *)this + 4);
  if ( v4 )
  {
    for ( i = (struct IEdgeUiManagerInternal **)*((_DWORD *)this + 3); *i != a2; ++i )
    {
      if ( ++v2 >= v4 )
        return v3;
    }
    return CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
             (int *)this + 3,
             v4,
             v2);
  }
  return v3;
}
