/*
 * XREFs of SignalManagerGetSignal @ 0x140028A60
 * Callers:
 *     StateMachineRun @ 0x1400280C0 (StateMachineRun.c)
 * Callees:
 *     SignalManagerClearSignal @ 0x140028C50 (SignalManagerClearSignal.c)
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 */

int __fastcall SignalManagerGetSignal(
        PRTL_CRITICAL_SECTION CriticalSection,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        __int64 a6)
{
  int v6; // ebp
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // r10d
  int v15; // eax
  char *v16; // rax
  __int128 v17; // xmm0
  char *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // xmm1_8
  bool v21; // zf
  __int64 v22; // rax
  __int64 i; // r9
  __int64 v24; // r8
  _QWORD *v25; // r8
  _DWORD *OwningThread; // rax
  _QWORD *LockSemaphore; // rax
  __int64 v28; // xmm1_8
  int v30; // [rsp+70h] [rbp+8h]

  v6 = 0;
  v30 = 0;
  LODWORD(v11) = -1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
  }
  *(_OWORD *)a6 = 0LL;
  *(_QWORD *)(a6 + 16) = 0LL;
  *a5 = -1;
  RtlEnterCriticalSection(CriticalSection);
  v12 = 0LL;
  if ( a2 )
  {
    while ( 1 )
    {
      v13 = *(unsigned int *)(a3 + 12 * v12);
      v11 = v13;
      v14 = *((_DWORD *)CriticalSection[1].OwningThread + v13);
      v30 = v14;
      if ( v14 )
      {
        v15 = *(_DWORD *)(a3 + 12 * v12 + 8);
        if ( (v15 & 1) == 0 )
          break;
      }
      v12 = (unsigned int)(v12 + 1);
      if ( (unsigned int)v12 >= a2 )
        goto LABEL_14;
    }
    *a5 = v12;
    if ( (v15 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, v13, v14);
      }
      LockSemaphore = CriticalSection[1].LockSemaphore;
      v28 = LockSemaphore[3 * v11 + 2];
      *(_OWORD *)a6 = *(_OWORD *)&LockSemaphore[3 * v11];
      *(_QWORD *)(a6 + 16) = v28;
    }
    else
    {
      v16 = (char *)CriticalSection[1].LockSemaphore;
      v17 = *(_OWORD *)&v16[24 * v13];
      v18 = &v16[24 * v13];
      v19 = *(_QWORD *)(a4 + 8 * v13);
      v20 = *((_QWORD *)v18 + 2);
      *(_OWORD *)a6 = v17;
      v21 = (*(_BYTE *)(v19 + 8) & 2) == 0;
      *(_QWORD *)(a6 + 16) = v20;
      if ( v21 )
      {
        SignalManagerClearSignal(CriticalSection);
        v14 = v30;
        v13 = (unsigned int)v11;
      }
      else
      {
        v25 = *(_QWORD **)(a6 + 16);
        if ( v25 )
        {
          *(_OWORD *)v18 = *(_OWORD *)v25;
          *((_QWORD *)v18 + 2) = v25[2];
          HeapFree(NtCurrentPeb()->ProcessHeap, 0, v25);
          v14 = v30;
          v13 = (unsigned int)v11;
        }
        OwningThread = CriticalSection[1].OwningThread;
        *(_QWORD *)(a6 + 16) = 0LL;
        --OwningThread[v11];
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_DD(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids, v13, v14);
      }
    }
    v6 = 1;
  }
LABEL_14:
  LODWORD(v22) = RtlLeaveCriticalSection(CriticalSection);
  if ( v6 )
  {
    for ( i = 0LL;
          (unsigned int)i < CriticalSection[1].LockCount;
          *(_DWORD *)(v24 + *(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread))) = *(_DWORD *)((char *)CriticalSection[1].OwningThread + v24) )
    {
      v24 = 4 * i;
      i = (unsigned int)(i + 1);
    }
    v22 = *(&CriticalSection[1].SpinCount + LODWORD(CriticalSection[3].OwningThread));
    *(_DWORD *)(v22 + 4LL * (unsigned int)v11) = v30;
    if ( ++LODWORD(CriticalSection[3].OwningThread) == 8 )
      LODWORD(CriticalSection[3].OwningThread) = 0;
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    LODWORD(v22) = WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids);
  }
  return v22;
}
