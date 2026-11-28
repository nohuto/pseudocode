/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AAEJXZ @ 0x69A61B4F
 * Callers:
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x69A5E203 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?QueryShouldContinue@@YGJPAUIQueryContinue@@@Z @ 0x69A5FD4D (-QueryShouldContinue@@YGJPAUIQueryContinue@@@Z.c)
 *     ?_AdjustTextFetchBuffer@CGrep@@AAEXXZ @ 0x69A60B14 (-_AdjustTextFetchBuffer@CGrep@@AAEXXZ.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AAEJXZ @ 0x69A6140F (-_EnsureChunkBufferCapacity@CGrep@@AAEJXZ.c)
 *     ?_InitializeTextMatchBuffer@CGrep@@AAEXXZ @ 0x69A61D88 (-_InitializeTextMatchBuffer@CGrep@@AAEXXZ.c)
 */

int __thiscall CGrep::_GetNextTextBlock(CGrep *this)
{
  int ShouldContinue; // esi
  void *v3; // ecx
  unsigned int v4; // eax
  int v6; // [esp-4h] [ebp-14h]
  unsigned int v7; // [esp+8h] [ebp-8h] BYREF

  ShouldContinue = QueryShouldContinue(*((void **)this + 1));
  if ( ShouldContinue >= 0 )
  {
    ShouldContinue = CGrep::_EnsureChunkBufferCapacity(this, (unsigned int)this);
    if ( ShouldContinue >= 0 )
    {
      CGrep::_AdjustTextFetchBuffer(this);
      v3 = *(void **)this;
      v6 = *((_DWORD *)this + 38);
      v7 = *((_DWORD *)this + 40);
      ShouldContinue = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v3 + 20))(
                         *(_DWORD *)(*(_DWORD *)v3 + 20),
                         v3,
                         &v7,
                         v6);
      if ( ShouldContinue >= 0 )
      {
        v4 = v7;
        *((_DWORD *)this + 29) += v7;
        *((_DWORD *)this + 39) = v4;
        CGrep::_InitializeTextMatchBuffer(this);
      }
    }
  }
  return ShouldContinue;
}
