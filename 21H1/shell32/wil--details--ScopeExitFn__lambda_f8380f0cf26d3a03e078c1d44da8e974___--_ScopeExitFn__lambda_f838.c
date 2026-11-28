/*
 * XREFs of wil::details::ScopeExitFn__lambda_f8380f0cf26d3a03e078c1d44da8e974___::_ScopeExitFn__lambda_f8380f0cf26d3a03e078c1d44da8e974___ @ 0x69BF460B
 * Callers:
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF4852 (-CacheAppEnterpriseIds@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ??$_Add@$$QAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QAEJ$$QAUAppAndEnterpriseIds@CProperTreeHost@@PAI@Z @ 0x69BF448D (--$_Add@$$QAUAppAndEnterpriseIds@CProperTreeHost@@@-$CTSimpleArray@UAppAndEnterpriseIds@CProperT.c)
 */

int __usercall wil::details::ScopeExitFn__lambda_f8380f0cf26d3a03e078c1d44da8e974___::_ScopeExitFn__lambda_f8380f0cf26d3a03e078c1d44da8e974___@<eax>(
        int a1@<ecx>,
        void **a2@<ebx>)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
             (_DWORD *)(*(_DWORD *)a1 + 352),
             a2,
             *(_DWORD *)(a1 + 4),
             a1);
  }
  return result;
}
