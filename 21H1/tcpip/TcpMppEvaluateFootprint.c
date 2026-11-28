/*
 * XREFs of TcpMppEvaluateFootprint @ 0x1C011326C
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C00107D0 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C0113448 (TcpMppEventHandler.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0023214 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0023E00 (_InetDereferenceAf.c)
 *     WPP_SF_DDIIII @ 0x1C01147D0 (WPP_SF_DDIIII.c)
 */

bool TcpMppEvaluateFootprint()
{
  __int64 v0; // rbp
  __int64 v1; // r14
  __int64 v2; // rdi
  __int64 v3; // r13
  __int64 v4; // r15
  ULONG ActiveProcessorCount; // eax
  __int64 v6; // rdx
  char v7; // si
  __int64 v8; // r8
  int *v9; // rcx
  __int64 v10; // r8
  int *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rtt
  unsigned int v18; // edi
  signed __int32 v19; // eax
  unsigned __int64 v20; // rbx

  v0 = 0LL;
  v1 = 0LL;
  v2 = 0LL;
  v3 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v4 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v6 = ActiveProcessorCount;
  v7 = 1;
  if ( v3 && ActiveProcessorCount )
  {
    v8 = ActiveProcessorCount;
    v9 = (int *)(*(_QWORD *)(v3 + 128) + 16LL);
    do
    {
      v0 += *((_QWORD *)v9 + 7);
      v2 += *v9;
      v1 += *((_QWORD *)v9 + 8);
      v9 += 48;
      --v8;
    }
    while ( v8 );
  }
  if ( v4 && ActiveProcessorCount )
  {
    v10 = ActiveProcessorCount;
    v11 = (int *)(*(_QWORD *)(v4 + 128) + 16LL);
    do
    {
      v0 += *((_QWORD *)v11 + 7);
      v2 += *v11;
      v1 += *((_QWORD *)v11 + 8);
      v11 += 48;
      --v10;
    }
    while ( v10 );
  }
  if ( v3 )
    InetDereferenceAf(v3, ActiveProcessorCount);
  if ( v4 )
    InetDereferenceAf(v4, v6);
  v12 = 1080 * v2;
  v13 = (unsigned int)_InterlockedExchangeAdd(&dword_1C0205E48, 0);
  if ( (_DWORD)v13 )
  {
    v14 = v0 + v1 + v12 + _InterlockedExchangeAdd64(&ReassemblySize, 0LL);
    v17 = 0xFFFF * ((v14 >> 12) + ((v14 & 0xFFF) != 0));
    v15 = v17 / (unsigned int)v13;
    v16 = v17 % (unsigned int)v13;
    v18 = v15;
    if ( v15 >= 0xFFFF )
      v18 = 0xFFFF;
    v19 = _InterlockedExchangeAdd(&dword_1C0205E38, 0);
    if ( v19 == -1 )
    {
      v16 = 0x63FF9C00uLL % (unsigned int)v13;
      v20 = 0x63FF9C00uLL / (unsigned int)v13;
    }
    else
    {
      v20 = (unsigned int)(v19 - _InterlockedExchangeAdd(&dword_1C0205E34, 0));
    }
    if ( v20 >= 0xFFFF )
      LODWORD(v20) = 0xFFFF;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIII(*((_QWORD *)WPP_GLOBAL_Control + 3), v16, v13, v18, v20, v12, v1, v0);
    }
    return v18 > (unsigned int)v20;
  }
  return v7;
}
