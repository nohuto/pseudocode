/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x180088CD0
 * Callers:
 *     ?AppendFormat@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGZZ @ 0x180088BB0 (-AppendFormat@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBG@Z @ 0x180207CB4 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStr.c)
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18020A618 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
        __int64 a1,
        unsigned int a2,
        int a3)
{
  unsigned int v5; // r15d
  __int64 v6; // rbp
  bool v7; // cf
  unsigned int v8; // edi
  unsigned int v9; // r15d
  bool v10; // cf
  unsigned int v11; // r12d
  unsigned int v12; // r13d
  bool v13; // cf
  unsigned int v14; // r15d
  unsigned int v15; // r15d
  unsigned int v16; // r12d
  bool v17; // cf
  unsigned __int64 v18; // r12
  bool v19; // cf
  __int64 v20; // rsi
  SIZE_T v21; // rbx
  HANDLE ProcessHeap; // rax
  _WORD *v23; // rax
  _WORD *v24; // rbx
  void *v25; // r15
  void *v26; // rsi
  HANDLE v27; // rax
  void *v28; // rax
  unsigned int v30; // [rsp+60h] [rbp+18h]

  if ( a3 )
  {
    v5 = *(_DWORD *)(a1 + 12);
    v6 = v5 + a2;
    v7 = (unsigned int)v6 < v5;
    if ( (unsigned int)v6 < v5 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v7 = (unsigned int)v6 < v5;
    }
    v8 = v7 ? 0x80070216 : 0;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
    if ( (unsigned int)v6 < v5 )
      goto LABEL_5;
  }
  else
  {
    v30 = *(_DWORD *)(a1 + 8);
    v9 = v30 + a2;
    v10 = v30 + a2 < a2;
    if ( v30 + a2 < a2 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v10 = v9 < a2;
    }
    v8 = v10 ? 0x80070216 : 0;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
    if ( v9 < a2 )
      goto LABEL_5;
    if ( *(_DWORD *)(a1 + 12) >= v9 && *(_QWORD *)a1 )
    {
      v8 = 0;
      goto LABEL_36;
    }
    v11 = *(_DWORD *)(a1 + 8);
    v12 = v11 + a2;
    v13 = v11 + a2 < v11;
    if ( v11 + a2 < v11 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v13 = v12 < v11;
    }
    v14 = v11;
    v8 = v13 ? 0x80070216 : 0;
    if ( v12 < v11 )
      v14 = v30;
    v15 = a2 + v14;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v13 ? 0x80070216 : 0);
    if ( v12 < v11 )
      goto LABEL_5;
    v16 = v15 + 1024;
    v17 = v15 + 1024 < v15;
    if ( v15 + 1024 < v15 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v17 = v16 < v15;
    }
    v8 = v17 ? 0x80070216 : 0;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
    v6 = v16;
    if ( v16 < v15 )
      goto LABEL_5;
  }
  if ( (unsigned int)v6 >= 0x2000000 )
  {
    v8 = -2147024774;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_36;
  }
  v18 = v6 + 1;
  v19 = v6 + 1 < (unsigned __int64)(unsigned int)v6;
  if ( v6 + 1 < (unsigned __int64)(unsigned int)v6 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v19 = v18 < (unsigned int)v6;
  }
  v8 = v19 ? 0x80070216 : 0;
  v20 = v6 + 1;
  if ( v18 < (unsigned int)v6 )
    v20 = (unsigned int)v6;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v19 ? 0x80070216 : 0);
  if ( v18 < (unsigned int)v6 )
    goto LABEL_5;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v21 = 2 * v20;
  v8 = 0;
  if ( !v20 )
    v21 = 0LL;
  ProcessHeap = GetProcessHeap();
  v23 = HeapAlloc(ProcessHeap, 0, v21);
  v24 = v23;
  v25 = v23;
  if ( !v23 )
  {
    v8 = -2147024882;
    goto LABEL_5;
  }
  memcpy_0(v23, *(const void **)a1, 2LL * *(unsigned int *)(a1 + 8));
  v24[*(unsigned int *)(a1 + 8)] = 0;
  *(_DWORD *)(a1 + 12) = v6;
  v26 = *(void **)a1;
  if ( *(_QWORD *)a1 )
  {
    v27 = GetProcessHeap();
    HeapFree(v27, 0, v26);
  }
  v28 = 0LL;
  if ( v24 )
    v28 = v25;
  *(_QWORD *)a1 = v28;
LABEL_36:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  return v8;
}
