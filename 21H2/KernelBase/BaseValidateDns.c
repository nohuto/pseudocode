/*
 * XREFs of BaseValidateDns @ 0x18012D7D0
 * Callers:
 *     SetComputerNameEx2W @ 0x18012A270 (SetComputerNameEx2W.c)
 * Callees:
 *     BaseValidateFQDnsName @ 0x18012D9E4 (BaseValidateFQDnsName.c)
 *     BasepGetLatestName @ 0x18012DC64 (BasepGetLatestName.c)
 */

__int64 __fastcall BaseValidateDns(wchar_t *Source, int a2)
{
  wchar_t *v3; // rbx
  const wchar_t *v4; // r14
  void *v5; // r15
  wchar_t *Heap; // rsi
  int v7; // r12d
  __int64 LatestName; // rax
  int v9; // edx
  int v10; // ebp
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // r12d

  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  Heap = 0LL;
  v7 = 1;
  if ( !a2 )
  {
    v4 = Source;
    LatestName = BasepGetLatestName(ComputerNameDnsDomain);
    v3 = (wchar_t *)LatestName;
LABEL_5:
    v5 = (void *)LatestName;
    goto LABEL_7;
  }
  if ( a2 == 1 )
  {
    v3 = Source;
    LatestName = BasepGetLatestName(ComputerNameDnsHostname);
    v4 = (const wchar_t *)LatestName;
    goto LABEL_5;
  }
  RtlSetLastWin32Error(0x54Fu);
  v7 = 0;
LABEL_7:
  if ( !Source )
    RtlSetLastWin32Error(0x57u);
  v9 = 0;
  v10 = Source != 0LL ? v7 : 0;
  if ( v10 && v3 && (*v3 != 46 || v3[1]) )
    v9 = 1;
  v11 = Source != 0LL ? v7 : 0;
  if ( v10 && v3 && v4 )
  {
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( v4[v13] );
    do
      ++v12;
    while ( v3[v12] );
    v14 = v12 + 1 + v9 + v13;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * v14);
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      v11 = 0;
    }
    if ( v11 )
    {
      wcscpy_s(Heap, v14, v4);
      if ( *v3 != 46 || v3[1] )
        wcscat_s(Heap, v14, L".");
      wcscat_s(Heap, v14, v3);
      if ( !(unsigned int)BaseValidateFQDnsName(Heap) )
      {
        RtlSetLastWin32Error(0x57u);
        v11 = 0;
      }
    }
  }
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v11;
}
