/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x180207700
 * Callers:
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x180207410 (-DownloadThread@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085298 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008530C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memcpy_0 @ 0x18022A7AB (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStringBufferImplT<unsigned char,CStringBufferPolicyDefaultT<unsigned char>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned char>>>::Check2Grow(
        __int64 a1,
        unsigned int a2)
{
  int v4; // r13d
  unsigned int v5; // ebp
  int v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // r15d
  unsigned int v9; // r12d
  bool v10; // cf
  unsigned int v11; // ebp
  unsigned int v12; // ebp
  unsigned int v13; // r14d
  bool v14; // cf
  __int64 v15; // r15
  unsigned __int64 v16; // r14
  bool v17; // cf
  SIZE_T v18; // r12
  HANDLE ProcessHeap; // rax
  _BYTE *v20; // rax
  _BYTE *v21; // rbx
  void *v22; // r12
  void *v23; // rbp
  HANDLE v24; // rax
  void *v25; // rax

  v4 = *(_DWORD *)(a1 + 8);
  v5 = a2 + v4;
  v6 = -2147024362;
  if ( a2 + v4 < a2 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  v7 = v5 < a2 ? v6 : 0;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v5 < a2 )
    goto LABEL_4;
  if ( *(_DWORD *)(a1 + 12) >= v5 && *(_QWORD *)a1 )
  {
    v7 = 0;
    goto LABEL_32;
  }
  v8 = *(_DWORD *)(a1 + 8);
  v9 = v8 + a2;
  v10 = v8 + a2 < v8;
  if ( v8 + a2 < v8 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v10 = v9 < v8;
  }
  v7 = v10 ? 0x80070216 : 0;
  v11 = v8;
  if ( v9 < v8 )
    v11 = v4;
  v12 = a2 + v11;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v9 < v8 )
    goto LABEL_4;
  v13 = v12 + 1024;
  v14 = v12 + 1024 < v12;
  if ( v12 + 1024 < v12 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v14 = v13 < v12;
  }
  v7 = v14 ? 0x80070216 : 0;
  v15 = v13;
  if ( v13 < v12 )
    v15 = v12;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v13 < v12 )
    goto LABEL_4;
  if ( (unsigned int)v15 >= 0x2000000 )
  {
    v7 = -2147024774;
LABEL_4:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_32;
  }
  v16 = v15 + 1;
  v17 = v15 + 1 < (unsigned __int64)(unsigned int)v15;
  if ( v15 + 1 < (unsigned __int64)(unsigned int)v15 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v17 = v16 < (unsigned int)v15;
  }
  v7 = v17 ? 0x80070216 : 0;
  v18 = v15 + 1;
  if ( v16 < (unsigned int)v15 )
    v18 = (unsigned int)v15;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v16 < (unsigned int)v15 )
    goto LABEL_4;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v7 = 0;
  ProcessHeap = GetProcessHeap();
  v20 = HeapAlloc(ProcessHeap, 0, v18);
  v21 = v20;
  v22 = v20;
  if ( !v20 )
  {
    v7 = -2147024882;
    goto LABEL_4;
  }
  memcpy_0(v20, *(const void **)a1, *(unsigned int *)(a1 + 8));
  v21[*(unsigned int *)(a1 + 8)] = 0;
  *(_DWORD *)(a1 + 12) = v15;
  v23 = *(void **)a1;
  if ( *(_QWORD *)a1 )
  {
    v24 = GetProcessHeap();
    HeapFree(v24, 0, v23);
  }
  v25 = 0LL;
  if ( v21 )
    v25 = v22;
  *(_QWORD *)a1 = v25;
LABEL_32:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
