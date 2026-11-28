/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YGPAUThreadLocalData@12@_N@Z @ 0x100A8470
 * Callers:
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x100ACF29 (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?SetLastError@wil@@YGXABUFailureInfo@1@@Z @ 0x100B940B (-SetLastError@wil@@YGXABUFailureInfo@1@@Z.c)
 * Callees:
 *     ?GetLocal@?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QAEPAUThreadLocalData@23@_N@Z @ 0x100A84AF (-GetLocal@-$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QAEPAUThreadL.c)
 *     ?GetShared@?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEPAUProcessLocalData@23@XZ @ 0x100A8532 (-GetShared@-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAEPAUProc.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(char a1)
{
  int v1; // esi
  int Shared; // edi
  int Local; // eax

  v1 = 0;
  if ( wil::details_abi::g_pProcessLocalData )
  {
    Shared = wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData>::GetShared();
    if ( Shared )
    {
      Local = wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::GetLocal(a1);
      v1 = Local;
      if ( Local )
      {
        if ( !*(_DWORD *)(Local + 8) )
          *(_DWORD *)(Local + 8) = Shared + 4;
      }
    }
  }
  return (struct wil::details_abi::ThreadLocalData *)v1;
}
