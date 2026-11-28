/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x1034119F
 * Callers:
 *     ??1CProjectionManager@@UAE@XZ @ 0x1033FDF3 (--1CProjectionManager@@UAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x102AE542 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 */

BOOL __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAll(
        _DWORD *this)
{
  _DWORD *v2; // ecx
  unsigned int i; // ebx
  int v4; // edx
  BOOL result; // eax

  v2 = (_DWORD *)*this;
  if ( v2 )
  {
    for ( i = 0; i < this[1]; ++i )
    {
      v2 = (_DWORD *)*this;
      v4 = *(_DWORD *)(*this + 4 * i);
      if ( v4 )
      {
        v2[i] = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
        v2 = (_DWORD *)*this;
      }
    }
    result = CTContainer_PolicyLocalMem::DestroyMem(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
  return result;
}
