/*
 * XREFs of ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x180205698
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18020497C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x18020697C (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18020708C (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(
        _QWORD **a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbx
  HANDLE ProcessHeap; // rax
  void *v5; // rbx
  HANDLE v6; // rax

  v2 = *a1;
  if ( *a1 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
    {
      v3 = v2[5];
      if ( v3 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, (LPVOID)(v3 - 4));
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v2[5] = 0LL;
      }
      v5 = (void *)v2[1];
      if ( v5 )
      {
        v6 = GetProcessHeap();
        HeapFree(v6, 0, v5);
        v2[1] = 0LL;
      }
      operator delete(v2);
    }
    *a1 = 0LL;
  }
}
