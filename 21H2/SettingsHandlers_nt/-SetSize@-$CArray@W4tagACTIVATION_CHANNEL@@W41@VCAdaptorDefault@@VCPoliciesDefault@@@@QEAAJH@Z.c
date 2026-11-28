/*
 * XREFs of ?SetSize@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180089BC4
 * Callers:
 *     ?Append@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBW4tagACTIVATION_CHANNEL@@@Z @ 0x18020A164 (-Append@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBW4t.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 */

__int64 __fastcall CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::SetSize(
        __int64 a1,
        int a2)
{
  void *v3; // rbx
  int v5; // ebp
  int v6; // edi
  SIZE_T v7; // r15
  HANDLE v8; // rax
  void *v9; // rax
  void *v10; // rdi
  HANDLE ProcessHeap; // rax
  void *v12; // rax
  SIZE_T v14; // [rsp+50h] [rbp+8h]

  v3 = 0LL;
  if ( *(_DWORD *)a1 == a2 )
  {
LABEL_18:
    v6 = 0;
    goto LABEL_19;
  }
  v5 = *(_DWORD *)(a1 + 4);
  if ( a2 < v5 )
    v5 = a2;
  if ( a2 <= 0 )
  {
LABEL_13:
    v10 = *(void **)(a1 + 8);
    if ( v10 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v10);
    }
    v12 = 0LL;
    if ( v3 )
      v12 = v3;
    *(_QWORD *)(a1 + 8) = v12;
    *(_DWORD *)(a1 + 4) = v5;
    *(_DWORD *)a1 = a2;
    goto LABEL_18;
  }
  v6 = 0;
  v7 = 4LL * a2;
  if ( v7 >> 2 != a2 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    v7 = v14;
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
      memcpy_0(v9, *(const void **)(a1 + 8), 4LL * v5);
    goto LABEL_13;
  }
  v6 = -2147024882;
LABEL_8:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return (unsigned int)v6;
}
