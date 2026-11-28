/*
 * XREFs of ??$_Add@$$QAV?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@PAI@Z @ 0x100A00D3
 * Callers:
 *     ?RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PAUIShellTargetingContractNotification@@PAK@Z @ 0x1009E420 (-RegisterContract@ShellTargetingTracker@@UAGJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ?AddEdgeUiManager@CEdgeUiDeviceManager@@UAGJPAUIEdgeUiManagerInternal@@@Z @ 0x101032A0 (-AddEdgeUiManager@CEdgeUiDeviceManager@@UAGJPAUIEdgeUiManagerInternal@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x100A0328 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@$0PPPPPPPO@V.c)
 */

int __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>>::_Add<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal> &&>(
        _DWORD *this,
        _DWORD *a2,
        int a3)
{
  int v4; // edi
  int v5; // eax
  _DWORD *v6; // ecx

  v4 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>>>::_EnsureCapacity(
               v5 + 1,
               this),
        v4 >= 0) )
  {
    ++this[1];
    v6 = (_DWORD *)(*this + 4 * this[1] - 4);
    if ( *this + 4 * this[1] != 4 )
    {
      *v6 = 0;
      if ( v6 != a2 )
      {
        *v6 = *a2;
        *a2 = 0;
      }
    }
  }
  return v4;
}
