/*
 * XREFs of ?AddEdgeUiManager@CEdgeUiDeviceManager@@UAGJPAUIEdgeUiManagerInternal@@@Z @ 0x101032A0
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10102BF0 (-SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??$_Add@$$QAV?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@PAI@Z @ 0x100A00D3 (--$_Add@$$QAV-$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIEdge.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEdgeUiDeviceManager::AddEdgeUiManager(CEdgeUiDeviceManager *this, struct IEdgeUiManagerInternal *a2)
{
  struct IEdgeUiManagerInternal *v2; // ecx
  int v3; // edi
  struct IEdgeUiManagerInternal *v5; // [esp+8h] [ebp-4h] BYREF

  v2 = a2;
  v5 = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct IEdgeUiManagerInternal *))(*(_DWORD *)a2 + 4))(
      *(_DWORD *)(*(_DWORD *)a2 + 4),
      a2);
  v3 = CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>>::_Add<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal> &&>(
         (_DWORD *)this + 3,
         &v5,
         (int)v2);
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, struct IEdgeUiManagerInternal *))(*(_DWORD *)v5 + 8))(
      *(_DWORD *)(*(_DWORD *)v5 + 8),
      v5);
  return v3;
}
