/*
 * XREFs of TopCallback @ 0x140085620
 * Callers:
 *     <none>
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x1400162A4 (-ToResetTimeout@@YAKXZ.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     TopCallout @ 0x140085950 (TopCallout.c)
 *     WPP_SF_Ld @ 0x1400859AC (WPP_SF_Ld.c)
 *     WPP_SF_ddd @ 0x140085A04 (WPP_SF_ddd.c)
 */

void __fastcall TopCallback(PVOID a1)
{
  DWORD TickCount; // ebx
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  CMachine *v5; // rcx
  unsigned int DueTime; // ebx
  int v7; // r14d
  CMachine *v8; // rcx
  DWORD LastError; // r14d
  __int64 v10; // r8
  int v11; // eax
  __int128 v12; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp-28h]
  tagLASTINPUTINFO plii; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+20h]

  TickCount = GetTickCount();
  v2 = 10;
  if ( dword_1400CDA40 != -1 )
  {
    RtlEnterCriticalSection(&stru_1400D0E50);
    if ( dword_1400CDA40 == -1 )
    {
LABEL_41:
      RtlLeaveCriticalSection(&stru_1400D0E50);
      return;
    }
    plii.cbSize = 8;
    if ( GetLastInputInfo(&plii) )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v3, v4, plii.dwTime);
        v5 = WPP_GLOBAL_Control;
      }
      DueTime = TickCount - plii.dwTime;
      if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x400) != 0 && *((_BYTE *)v5 + 25) >= 5u )
        WPP_SF_D(*((_QWORD *)v5 + 2), 0x14u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, DueTime);
      v7 = dword_1400CDA40;
      if ( DueTime >= dword_1400CDA40 )
        v2 = 0;
      else
        DueTime = dword_1400CDA40 - DueTime + 1000;
    }
    else
    {
      if ( GetLastError() == 127 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
        }
LABEL_23:
        v12 = xmmword_1400D05A8;
        v13 = qword_1400D05B8;
        TopCallout((struct _StateMachineSignalData *)&v12);
LABEL_38:
        v11 = dword_1400CDA40;
        if ( !phNewTimer )
          v11 = -1;
        dword_1400CDA40 = v11;
        goto LABEL_41;
      }
      v7 = dword_1400CDA40;
      DueTime = dword_1400CDA40;
    }
    if ( !v2 )
      goto LABEL_23;
    v12 = xmmword_1400D05A8;
    v15 = qword_1400D05B8;
    ToResetTimeout();
    xmmword_1400D05A8 = v12;
    qword_1400D05B8 = v15;
    dword_1400CDA40 = v7;
    phNewTimer = 0LL;
    v8 = WPP_GLOBAL_Control;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v2 )
          goto LABEL_38;
        if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v8 + 7) & 0x400) != 0 && *((_BYTE *)v8 + 25) >= 5u )
          WPP_SF_D(*((_QWORD *)v8 + 2), 0x16u, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, DueTime);
        if ( !CreateTimerQueueTimer(&phNewTimer, 0LL, TopCallback, 0LL, DueTime, 0, 0) )
          break;
        v2 = 0;
LABEL_36:
        v8 = WPP_GLOBAL_Control;
      }
      LastError = GetLastError();
      Sleep(0x64u);
      --v2;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, v10, LastError, v2);
        goto LABEL_36;
      }
    }
  }
}
