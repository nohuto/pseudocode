/*
 * XREFs of ?_MakeRoomAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJI@Z @ 0x69BBEE4D
 * Callers:
 *     ??$_InsertAt@ABVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJABVCExplorerCommandInfo@CCommandFolder@@I@Z @ 0x69BBD7E2 (--$_InsertAt@ABVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCom.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QAEJII@Z @ 0x698ED8B1 (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __thiscall CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_MakeRoomAt(
        _DWORD *this,
        unsigned int a2)
{
  unsigned int v3; // eax
  void **v4; // ebx
  int v5; // ecx
  unsigned int v6; // edx
  size_t v8; // [esp-4h] [ebp-14h]
  int v9; // [esp+Ch] [ebp-4h]

  v9 = 0;
  v3 = this[1];
  if ( a2 >= v3 )
    v3 = a2;
  v4 = (void **)(v3 + 1);
  if ( v3 + 1 <= this[3]
    || (v5 = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
               (unsigned int)this,
               v4,
               (unsigned int)this,
               v3 + 1,
               (int)this),
        v9 = v5,
        v5 >= 0) )
  {
    v6 = this[1];
    if ( a2 < v6 )
    {
      LODWORD(v8) = 12 * (v6 - a2);
      memmove((void *)(*this + 12 * a2 + 12), (const void *)(*this + 12 * a2), v8);
    }
    v5 = v9;
    this[1] = v4;
  }
  return v5;
}
