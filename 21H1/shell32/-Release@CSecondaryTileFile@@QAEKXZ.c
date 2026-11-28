/*
 * XREFs of ?Release@CSecondaryTileFile@@QAEKXZ @ 0x69BE59C3
 * Callers:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698F65F2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 * Callees:
 *     ??_GCSecondaryTileFile@@AAEPAXI@Z @ 0x69BE48FA (--_GCSecondaryTileFile@@AAEPAXI@Z.c)
 */

signed __int32 __thiscall CSecondaryTileFile::Release(CSecondaryTileFile *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CSecondaryTileFile::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
