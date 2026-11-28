/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AAEJXZ @ 0x10310DC9
 * Callers:
 *     ?GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z @ 0x1030C7A8 (-GrepText@CGrep@@QAEJABUtagSTAT_CHUNK@@PAVCConditionEvaluator@@PAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_AdjustTextFetchBuffer@CGrep@@AAEXXZ @ 0x10310027 (-_AdjustTextFetchBuffer@CGrep@@AAEXXZ.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AAEJXZ @ 0x103108E6 (-_EnsureChunkBufferCapacity@CGrep@@AAEJXZ.c)
 *     ?_InitializeTextMatchBuffer@CGrep@@AAEXXZ @ 0x10311284 (-_InitializeTextMatchBuffer@CGrep@@AAEXXZ.c)
 */

int __thiscall CGrep::_GetNextTextBlock(CGrep *this)
{
  int v2; // ecx
  int v3; // esi
  int v4; // eax
  int v6; // [esp-4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-4h] BYREF

  v2 = *((_DWORD *)this + 1);
  if ( v2 && (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2) )
    return -2147023673;
  v3 = CGrep::_EnsureChunkBufferCapacity(this, (unsigned int *)this);
  if ( v3 >= 0 )
  {
    CGrep::_AdjustTextFetchBuffer(this);
    v6 = *((_DWORD *)this + 38);
    v7 = *((_DWORD *)this + 40);
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD, int *, int))(**(_DWORD **)this + 20))(
           *(_DWORD *)(**(_DWORD **)this + 20),
           *(_DWORD *)this,
           &v7,
           v6);
    if ( v3 >= 0 )
    {
      v4 = v7;
      *((_DWORD *)this + 29) += v7;
      *((_DWORD *)this + 39) = v4;
      CGrep::_InitializeTextMatchBuffer(this);
    }
  }
  return v3;
}
