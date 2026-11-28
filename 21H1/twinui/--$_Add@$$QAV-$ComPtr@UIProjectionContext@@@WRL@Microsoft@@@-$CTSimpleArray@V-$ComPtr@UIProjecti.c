/*
 * XREFs of ??$_Add@$$QAV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QAEJ$$QAV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PAI@Z @ 0x1033FC6C
 * Callers:
 *     ?Add@CProjectingAppList@@QAEJPAUIProjectionContext@@@Z @ 0x103400F8 (-Add@CProjectingAppList@@QAEJPAUIProjectionContext@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PAVCQuickLinkInfoPriv@@@@@@QAEJII@Z @ 0x10343CEB (-_EnsureCapacity@-$CTSimpleArray@PAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PAVCQuick.c)
 */

int __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::_Add<Microsoft::WRL::ComPtr<IProjectionContext> &&>(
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
    || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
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
