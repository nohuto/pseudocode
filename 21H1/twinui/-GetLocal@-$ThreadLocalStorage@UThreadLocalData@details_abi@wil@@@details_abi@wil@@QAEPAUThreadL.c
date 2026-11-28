/*
 * XREFs of ?GetLocal@?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QAEPAUThreadLocalData@23@_N@Z @ 0x100A84AF
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YGPAUThreadLocalData@12@_N@Z @ 0x100A8470 (-GetThreadLocalDataCache@details_abi@wil@@YGPAUThreadLocalData@12@_N@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x1012AB6C (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 */

_DWORD *__thiscall wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::GetLocal(
        char *this,
        char a2)
{
  DWORD CurrentThreadId; // edi
  volatile signed __int32 *v4; // ebx
  _DWORD *i; // eax
  _WORD *v6; // eax
  signed __int32 v7; // edx
  wil::details *v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+4h] [ebp-8h]
  unsigned int v11; // [esp+8h] [ebp-4h]

  CurrentThreadId = GetCurrentThreadId();
  v4 = (volatile signed __int32 *)&this[4 * (CurrentThreadId % 0xA)];
  for ( i = (_DWORD *)*v4; i; i = (_DWORD *)i[1] )
  {
    if ( *i == CurrentThreadId )
      return i + 2;
  }
  if ( !a2 )
    return 0;
  v6 = wil::details::ProcessHeapAlloc(v9, v10, v11);
  if ( !v6 )
    return 0;
  *(_DWORD *)v6 = CurrentThreadId;
  v6[4] = 24;
  *((_DWORD *)v6 + 1) = 0;
  *((_DWORD *)v6 + 3) = 0;
  *((_DWORD *)v6 + 4) = 0;
  *((_DWORD *)v6 + 5) = 0;
  *((_DWORD *)v6 + 6) = 0;
  *((_DWORD *)v6 + 7) = 0;
  do
  {
    v7 = *v4;
    *((_DWORD *)v6 + 1) = *v4;
  }
  while ( _InterlockedCompareExchange(v4, (signed __int32)v6, v7) != v7 );
  return v6 + 4;
}
