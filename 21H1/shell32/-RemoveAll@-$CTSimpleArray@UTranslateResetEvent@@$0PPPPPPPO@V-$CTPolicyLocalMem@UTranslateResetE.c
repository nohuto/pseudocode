/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QAEXXZ @ 0x69BCB7F2
 * Callers:
 *     ?Release@?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UAGKXZ @ 0x69BCB380 (-Release@-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UAGKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 */

BOOL __thiscall CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::RemoveAll(
        void **this)
{
  void *v2; // ecx
  unsigned int v3; // ebx
  int v4; // edi
  BOOL result; // eax

  v2 = *this;
  if ( v2 )
  {
    v3 = 0;
    if ( this[1] )
    {
      v4 = 0;
      do
      {
        Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)((char *)*this + v4 + 8));
        ++v3;
        v4 += 12;
      }
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    result = CTContainer_PolicyLocalMem::DestroyMem(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
  return result;
}
