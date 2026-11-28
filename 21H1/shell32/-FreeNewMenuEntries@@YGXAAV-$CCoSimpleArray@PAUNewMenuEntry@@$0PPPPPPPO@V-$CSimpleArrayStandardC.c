/*
 * XREFs of ?FreeNewMenuEntries@@YGXAAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@@Z @ 0x69C71A66
 * Callers:
 *     ??_GStateRepoNewMenuCache@@QAEPAXI@Z @ 0x69C7131A (--_GStateRepoNewMenuCache@@QAEPAXI@Z.c)
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QAEJAAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@@Z @ 0x69C72011 (-GetNewMenuEntries@StateRepoNewMenuCache@@QAEJAAV-$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ @ 0x69C722E0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ.c)
 *     wil::details::lambda_call__lambda_18656dafe9e8605af68288be557d63f9___::_lambda_call__lambda_18656dafe9e8605af68288be557d63f9___ @ 0x69C75E11 (wil--details--lambda_call__lambda_18656dafe9e8605af68288be557d63f9___--_lambda_call__lambda_1865.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ??_GNewMenuEntry@@QAEPAXI@Z @ 0x69C71300 (--_GNewMenuEntry@@QAEPAXI@Z.c)
 */

void __thiscall FreeNewMenuEntries(_DWORD *this)
{
  unsigned int i; // esi
  NewMenuEntry *v3; // ecx

  for ( i = 0; i < this[1]; ++i )
  {
    v3 = *(NewMenuEntry **)(*this + 4 * i);
    if ( v3 )
      NewMenuEntry::`scalar deleting destructor'(v3, *(_DWORD *)(*this + 4 * i));
  }
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this);
}
