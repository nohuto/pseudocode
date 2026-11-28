/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YGPAUThreadLocalData@12@_N@Z @ 0x6990CAF7
 * Callers:
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?SetLastError@wil@@YGXABUFailureInfo@1@@Z @ 0x69961A0E (-SetLastError@wil@@YGXABUFailureInfo@1@@Z.c)
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x6990CBE8 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x69981CCE (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(char a1)
{
  int v1; // edi
  _DWORD *v2; // esi
  int v3; // ebx
  DWORD CurrentThreadId; // ecx
  _DWORD *v5; // esi
  _WORD *v6; // eax
  signed __int32 v7; // edx
  wil::details *v9; // [esp+0h] [ebp-20h]
  unsigned int v10; // [esp+4h] [ebp-1Ch]
  unsigned int v11; // [esp+8h] [ebp-18h]
  volatile signed __int32 *v12; // [esp+10h] [ebp-10h]
  DWORD v13; // [esp+14h] [ebp-Ch]

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = 0;
  if ( wil::details_abi::g_pProcessLocalData )
  {
    if ( !*(_DWORD *)(wil::details_abi::g_pProcessLocalData + 4)
      && (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire() >= 0
      && !*(_DWORD *)(v1 + 4) )
    {
      *(_DWORD *)(v1 + 4) = 0;
    }
    v3 = *(_DWORD *)(v1 + 4) != 0 ? *(_DWORD *)(v1 + 4) + 16 : 0;
    if ( v3 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = CurrentThreadId;
      v5 = *(_DWORD **)(v3 + 8 + 4 * (CurrentThreadId % 0xA));
      v12 = (volatile signed __int32 *)(v3 + 8 + 4 * (CurrentThreadId % 0xA));
      while ( v5 )
      {
        if ( *v5 == CurrentThreadId )
        {
          v2 = v5 + 2;
          goto LABEL_18;
        }
        v5 = (_DWORD *)v5[1];
      }
      if ( a1 && (v6 = wil::details::ProcessHeapAlloc(v9, v10, v11)) != 0 )
      {
        v2 = v6 + 4;
        *(_DWORD *)v6 = v13;
        v6[4] = 24;
        *((_DWORD *)v6 + 1) = 0;
        *((_DWORD *)v6 + 3) = 0;
        *((_DWORD *)v6 + 4) = 0;
        *((_DWORD *)v6 + 5) = 0;
        *((_DWORD *)v6 + 6) = 0;
        *((_DWORD *)v6 + 7) = 0;
        do
        {
          v7 = *v12;
          *((_DWORD *)v6 + 1) = *v12;
        }
        while ( _InterlockedCompareExchange(v12, (signed __int32)v6, v7) != v7 );
      }
      else
      {
        v2 = 0;
      }
LABEL_18:
      if ( v2 && !v2[2] )
        v2[2] = v3 + 4;
    }
  }
  return (struct wil::details_abi::ThreadLocalData *)v2;
}
