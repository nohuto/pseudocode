/*
 * XREFs of NtfsDiskFlushContextWorkItemProcessing @ 0x1C001EFD0
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C0045214 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     LfsSetDurableLsn @ 0x1C014684C (LfsSetDurableLsn.c)
 */

void NtfsDiskFlushContextWorkItemProcessing()
{
  KIRQL v0; // al
  _QWORD *v1; // rbx
  _QWORD *v2; // rdx
  PVOID *v3; // rcx
  __int64 v4; // rdx
  _OWORD *v5; // rax
  _BYTE *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  _BYTE v12[24]; // [rsp+30h] [rbp-28h] BYREF

  memset(v12, 0, sizeof(v12));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_2994984604c93fe587e5da29c76396df_Traceguids);
  }
  while ( 1 )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v1 = Entry;
    if ( Entry == &Entry )
    {
      v1 = 0LL;
      byte_1C00974C0 = 0;
    }
    else
    {
      v2 = *(_QWORD **)Entry;
      if ( *(PVOID *)(*(_QWORD *)Entry + 8LL) != Entry || (v3 = (PVOID *)*((_QWORD *)Entry + 1), *v3 != Entry) )
        __fastfail(3u);
      *v3 = v2;
      v2[1] = v3;
    }
    KeReleaseSpinLock(&SpinLock, v0);
    if ( !v1 )
      break;
    v5 = (_OWORD *)v1[5];
    if ( v5 )
    {
      v6 = &v12[8];
      *(_OWORD *)&v12[8] = *v5;
    }
    else
    {
      v6 = 0LL;
    }
    *(_QWORD *)v12 = v6;
    v8 = IoSetActivityIdThread(v6, v4);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_START, *(_QWORD *)v12);
    v9 = v1[2];
    if ( v9 )
    {
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
      {
        v10 = *(_QWORD *)(v9 + 232);
        if ( v10 )
        {
          LfsSetDurableLsn(v10, v1[3]);
          v9 = v1[2];
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 280));
    }
    ExFreeToNPagedLookasideList(&NtfsDiskFlushContextLookasideList, v1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v11, &WORKITEM_COMPLETE, *(_QWORD *)v12);
    IoClearActivityIdThread(v8);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_2994984604c93fe587e5da29c76396df_Traceguids);
  }
}
