/*
 * XREFs of ?SetLastError@wil@@YGXABUFailureInfo@1@@Z @ 0x69961A0E
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YGXPAUFailureInfo@2@PADI@Z @ 0x699619B0 (-GetContextAndNotifyFailure@details@wil@@YGXPAUFailureInfo@2@PADI@Z.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YGPAUThreadLocalData@12@_N@Z @ 0x6990CAF7 (-GetThreadLocalDataCache@details_abi@wil@@YGPAUThreadLocalData@12@_N@Z.c)
 *     ?EnsureAllocated@ThreadLocalData@details_abi@wil@@QAE_N_N@Z @ 0x69961BF2 (-EnsureAllocated@ThreadLocalData@details_abi@wil@@QAE_N_N@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z @ 0x69A1E313 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z.c)
 */

void __thiscall wil::SetLastError(int ecx0)
{
  DWORD CurrentThreadId; // eax
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // eax
  struct wil::details_abi::ThreadLocalData *v3; // esi
  int v4; // ebx
  _DWORD *v5; // ecx
  _DWORD *v6; // edx
  unsigned int v7; // eax
  _DWORD *v8; // ecx
  unsigned int v9; // edx

  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    if ( _InterlockedIncrement(&`wil::SetLastError'::`5'::depth) < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0);
      v3 = ThreadLocalDataCache;
      if ( ThreadLocalDataCache )
      {
        v4 = *((_DWORD *)ThreadLocalDataCache + 3);
        if ( wil::details_abi::ThreadLocalData::EnsureAllocated(ThreadLocalDataCache, v4 != 0) )
        {
          if ( !v4 || (v5 = (_DWORD *)*((_DWORD *)v3 + 4), v6 = &v5[11 * *((unsigned __int16 *)v3 + 10)], v5 == v6) )
          {
LABEL_14:
            v9 = ((unsigned int)*((unsigned __int16 *)v3 + 11) + 1) % *((unsigned __int16 *)v3 + 10);
            *((_WORD *)v3 + 11) = v9;
            wil::details_abi::ThreadLocalFailureInfo::Set(
              (wil::details_abi::ThreadLocalFailureInfo *)(*((_DWORD *)v3 + 4) + 44 * (unsigned __int16)v9),
              (const struct wil::FailureInfo *)ecx0,
              _InterlockedIncrement(*((volatile signed __int32 **)v3 + 2)));
          }
          else
          {
            v7 = *((_DWORD *)v3 + 3);
            v8 = v5 + 2;
            while ( *(v8 - 1) <= v7 || *v8 != *(_DWORD *)(ecx0 + 4) )
            {
              v8 += 11;
              v7 = *((_DWORD *)v3 + 3);
              if ( v8 - 2 == v6 )
                goto LABEL_14;
            }
          }
        }
      }
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}
