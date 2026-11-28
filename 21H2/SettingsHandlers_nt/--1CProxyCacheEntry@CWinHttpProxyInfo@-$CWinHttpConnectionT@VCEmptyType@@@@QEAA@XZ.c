/*
 * XREFs of ??1CProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180207544
 * Callers:
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x180206DF0 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1802083A8 (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry::~CProxyCacheEntry(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rbx
  HANDLE ProcessHeap; // rax

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    LocalFree(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)(v3 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
