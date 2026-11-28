/*
 * XREFs of ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x18020AA20
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180209470 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 *     ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18020B038 (-Insert@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PE.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x18020AEC8 (--1CNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 */

__int64 __fastcall CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
        __int64 a1,
        int a2)
{
  void *v3; // rbx
  int v5; // r15d
  int v6; // edi
  SIZE_T v7; // r14
  HANDLE v8; // rax
  void *v9; // rax
  int v10; // edi
  void *v11; // rdi
  HANDLE ProcessHeap; // rax
  void *v13; // rax
  SIZE_T v15; // [rsp+50h] [rbp+8h]

  v3 = 0LL;
  if ( *(_DWORD *)a1 == a2 )
  {
LABEL_23:
    v6 = 0;
    goto LABEL_24;
  }
  v5 = *(_DWORD *)(a1 + 4);
  if ( a2 < v5 )
    v5 = a2;
  if ( a2 <= 0 )
  {
LABEL_13:
    if ( a2 < *(_DWORD *)(a1 + 4) )
    {
      v10 = a2;
      do
      {
        if ( 16LL * v10 + *(_QWORD *)(a1 + 8) )
          CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::~CNameValue();
        ++v10;
      }
      while ( v10 < *(_DWORD *)(a1 + 4) );
    }
    v11 = *(void **)(a1 + 8);
    if ( v11 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v11);
    }
    v13 = 0LL;
    if ( v3 )
      v13 = v3;
    *(_QWORD *)(a1 + 8) = v13;
    *(_DWORD *)(a1 + 4) = v5;
    *(_DWORD *)a1 = a2;
    goto LABEL_23;
  }
  v6 = 0;
  v7 = 16LL * a2;
  if ( (a2 & 0xFFFFFFFFFFFFFFFLL) != a2 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v7 = v15;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_8;
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 0, v7);
  v3 = v9;
  if ( v9 )
  {
    if ( v5 )
      memcpy_0(v9, *(const void **)(a1 + 8), 16LL * v5);
    goto LABEL_13;
  }
  v6 = -2147024882;
LABEL_8:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_24:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return (unsigned int)v6;
}
