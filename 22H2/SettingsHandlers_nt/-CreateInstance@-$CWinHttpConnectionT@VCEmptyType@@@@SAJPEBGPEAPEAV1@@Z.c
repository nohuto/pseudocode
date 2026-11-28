/*
 * XREFs of ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x1802052A8
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x18020497C (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Init@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z @ 0x180205B38 (-Init@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z.c)
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18020708C (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180225BE4 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CreateInstance(__int64 a1, _QWORD *a2)
{
  _DWORD *v3; // rdi
  void *v4; // rbx
  int v5; // eax
  unsigned int v6; // esi

  v3 = operator new(0xE0uLL);
  memset_0(v3, 0, 0xE0uLL);
  *v3 = 1;
  *((_QWORD *)v3 + 2) = 0LL;
  *((_QWORD *)v3 + 3) = 0LL;
  *((_QWORD *)v3 + 5) = 0LL;
  v4 = v3;
  *((_QWORD *)v3 + 6) = 0LL;
  *((_QWORD *)v3 + 7) = 0LL;
  *((_QWORD *)v3 + 8) = 0LL;
  *((_QWORD *)v3 + 12) = 0LL;
  *((_QWORD *)v3 + 13) = 0LL;
  *((_QWORD *)v3 + 14) = 0LL;
  *((_QWORD *)v3 + 15) = 0LL;
  *((_QWORD *)v3 + 16) = 0LL;
  *((_QWORD *)v3 + 17) = 0LL;
  *((_QWORD *)v3 + 18) = 0LL;
  *(_OWORD *)(v3 + 38) = 0LL;
  *(_OWORD *)(v3 + 42) = 0LL;
  *(_OWORD *)(v3 + 46) = 0LL;
  *((_QWORD *)v3 + 20) = 0LL;
  *((_QWORD *)v3 + 21) = 0LL;
  *((_QWORD *)v3 + 22) = 0LL;
  *((_QWORD *)v3 + 23) = 0LL;
  *((_QWORD *)v3 + 24) = 0LL;
  *((_QWORD *)v3 + 26) = 0LL;
  v5 = CWinHttpConnectionT<CEmptyType>::Init(v3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v4 = 0LL;
    *a2 = v3;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v4 && _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
  {
    CWinHttpConnectionT<CEmptyType>::~CWinHttpConnectionT<CEmptyType>(v4);
    operator delete(v4);
  }
  return v6;
}
