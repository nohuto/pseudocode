/*
 * XREFs of ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x140086300
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140006CC0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140085ED8 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x140086B00 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

void __fastcall CTraceCollector::HandleTraceCollectorHotKey(CTraceCollector *this, PVOID Context)
{
  RTL_SRWLOCK *v4; // r15
  CMachine *v5; // rcx
  unsigned __int16 v6; // dx
  char *v7; // r14
  char *v8; // rcx
  void *v9; // rax
  NTSTATUS v10; // eax
  char *EventW; // rax
  DWORD LastError; // eax
  void *v13; // rdx
  _TP_WAIT *v14; // rcx
  char v15; // [rsp+20h] [rbp-38h] BYREF
  LARGE_INTEGER Timeout; // [rsp+60h] [rbp+8h] BYREF

  v4 = (RTL_SRWLOCK *)(((unsigned __int64)this + 64) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)this + 8) != 0));
  if ( v4 )
  {
    if ( !*((_QWORD *)Context + 4) || *(_DWORD *)(*((_QWORD *)Context + 2) + 376LL) )
    {
      v7 = (char *)this + 88;
      v8 = (char *)*((_QWORD *)this + 11);
      if ( !*((_BYTE *)this + 72) )
      {
        if ( (unsigned __int64)(v8 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          EventW = (char *)CreateEventW(0LL, 1, 0, L"StopTraceCollectionHotKeyEvent");
          if ( v7 != &v15 )
          {
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              (char *)this + 88,
              EventW);
            EventW = 0LL;
          }
          if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(EventW);
          if ( ((*(_QWORD *)v7 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
          {
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x12u,
                (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids,
                LastError);
            }
            goto LABEL_49;
          }
        }
        else
        {
          v9 = (void *)*((_QWORD *)this + 11);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x11u,
              (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
            v9 = *(void **)v7;
          }
          ResetEvent(v9);
        }
        v10 = TpAllocWait((PTP_WAIT *)this + 12, StopTraceCollectionCallBack, Context, 0LL);
        if ( v10 >= 0 )
        {
          CTraceCollector::EscalateScenario(this, *(_DWORD *)(*((_QWORD *)Context + 2) + 88LL), 1);
          if ( *((_BYTE *)this + 73) )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x14u,
                (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
            }
            *((_WORD *)this + 36) = 0;
          }
          else
          {
            v13 = *(void **)v7;
            v14 = (_TP_WAIT *)*((_QWORD *)this + 12);
            Timeout.QuadPart = -6000000000LL;
            TpSetWait(v14, v13, &Timeout);
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x15u,
                (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids,
                600);
            }
            *((_BYTE *)this + 72) = 1;
          }
        }
        else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x13u,
            (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids,
            v10);
        }
LABEL_49:
        ReleaseSRWLockExclusive(v4);
        return;
      }
      SetEvent(v8);
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_49;
      }
      v6 = 16;
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_49;
      }
      v6 = 15;
    }
    WPP_SF_(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
    goto LABEL_49;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_abfaf5d95e39352a834a652a81db3ae3_Traceguids);
  }
}
