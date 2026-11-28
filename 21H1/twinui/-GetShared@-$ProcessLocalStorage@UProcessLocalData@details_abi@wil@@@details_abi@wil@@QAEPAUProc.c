/*
 * XREFs of ?GetShared@?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEPAUProcessLocalData@23@XZ @ 0x100A8532
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YGPAUThreadLocalData@12@_N@Z @ 0x100A8470 (-GetThreadLocalDataCache@details_abi@wil@@YGPAUThreadLocalData@12@_N@Z.c)
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x10106C4D (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 */

int wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>::GetShared()
{
  int v0; // esi

  v0 = wil::details_abi::g_pProcessLocalData;
  if ( !*(_DWORD *)(wil::details_abi::g_pProcessLocalData + 4)
    && (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire() >= 0
    && !*(_DWORD *)(v0 + 4) )
  {
    *(_DWORD *)(v0 + 4) = 0;
  }
  return *(_DWORD *)(v0 + 4) != 0 ? *(_DWORD *)(v0 + 4) + 16 : 0;
}
