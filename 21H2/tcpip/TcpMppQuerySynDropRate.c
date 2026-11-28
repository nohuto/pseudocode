/*
 * XREFs of TcpMppQuerySynDropRate @ 0x1C000B260
 * Callers:
 *     TcpEnterReceiveDpc @ 0x1C000B200 (TcpEnterReceiveDpc.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C001FFE4 (TcpTimerUpdateNextExpirationTick.c)
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 */

__int64 __fastcall TcpMppQuerySynDropRate(__int64 a1, signed __int32 *a2, _DWORD *a3)
{
  __int64 v6; // r12
  int v7; // esi
  bool v8; // zf
  BOOL v9; // edi
  int v10; // eax
  __int64 result; // rax
  signed int ActiveProcessorCount; // eax
  __int64 v13; // r13
  signed __int32 v14; // edx
  signed __int32 v15; // ecx

  v6 = 0LL;
  v7 = 1;
  v8 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
  v9 = !v8;
  if ( v8 || HIWORD(*(_DWORD *)a1) )
  {
    if ( (*(_DWORD *)a1 & 1) != v9 && v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_4314b8bca122376374c09d0a80327c73_Traceguids, 0LL);
      }
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount > 0 )
      {
        v13 = (unsigned int)ActiveProcessorCount;
        do
        {
          TcpTimerUpdateNextExpirationTick(&TimerTable[v6]);
          v6 += 51LL;
          --v13;
        }
        while ( v13 );
      }
    }
    do
    {
      v14 = *a2;
      v15 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C0206F60, 0);
      *a2 = v15;
      v10 = TcpMpcb[2 * (v15 & 1) + 1];
      *a3 = v10;
    }
    while ( v14 != v15 );
  }
  else
  {
    *a3 = 0;
    LOWORD(v10) = 0;
  }
  *(_WORD *)(a1 + 2) = v10;
  if ( !v9 )
    v7 = 0;
  result = v7 | *(_DWORD *)a1 & 0xFFFFFFFE;
  *(_DWORD *)a1 = result;
  return result;
}
