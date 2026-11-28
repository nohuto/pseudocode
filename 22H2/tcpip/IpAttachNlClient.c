/*
 * XREFs of IpAttachNlClient @ 0x1C0171CE0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleEndpointCreationHandler @ 0x1C0012DF0 (WfpAleEndpointCreationHandler.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_sD @ 0x1C014ABE0 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C014B6C8 (WPP_SF_s_ea_1C014B6C8.c)
 *     IppRegisterNlClientReceiver @ 0x1C01721C4 (IppRegisterNlClientReceiver.c)
 */

__int64 __fastcall IpAttachNlClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  __int64 v7; // rsi
  int v9; // edi
  _QWORD *PoolWithTag; // rax
  __int64 v12; // r8
  _QWORD *v13; // rbx
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  struct _KPROCESS *CurrentProcess; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // [rsp+20h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF
  PSLIST_ENTRY v26; // [rsp+98h] [rbp+10h] BYREF

  v7 = a2 - 368;
  v26 = 0LL;
  v9 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63634C4Eu);
  v13 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x48uLL);
    v16 = a5;
    *v13 = v7;
    *((_DWORD *)v13 + 2) = 1667461193;
    v13[5] = v16;
    v13[4] = a4;
    v13[7] = a1;
    if ( (*(_BYTE *)(v16 + 14) & 0x10) == 0
      || (CurrentProcess = (struct _KPROCESS *)PsGetCurrentProcess(v15),
          result = WfpAleEndpointCreationHandler(
                     0LL,
                     *(_WORD *)(*(_QWORD *)(v7 + 16) + 4LL),
                     0,
                     *(unsigned __int16 *)(v13[5] + 4LL),
                     CurrentProcess,
                     0LL,
                     0LL,
                     0LL,
                     &v26),
          v9 = result,
          (int)result >= 0) )
    {
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
      v13[8] = WorkItem;
      if ( WorkItem )
      {
        *a6 = v13;
        *a7 = *(_QWORD *)(v7 + 448);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 456), &LockHandle);
        while ( *(_DWORD *)(v7 + 464) )
          ;
        if ( (unsigned __int8)IppRegisterNlClientReceiver(v13, v26) )
        {
          v20 = *v13;
          v21 = v13 + 2;
          v22 = *v13 + 472LL;
          v23 = *(_QWORD *)v22;
          if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 )
            __fastfail(3u);
          *v21 = v23;
          v13[3] = v22;
          *(_QWORD *)(v23 + 8) = v21;
          *(_QWORD *)v22 = v21;
          ++*(_DWORD *)(v20 + 488);
        }
        else
        {
          v9 = -1073741823;
          IoFreeWorkItem((PIO_WORKITEM)v13[8]);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v9 < 0 )
        {
          ExFreePoolWithTag(v13, 0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            LODWORD(v24) = v9;
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              (__int64)&WPP_c212241eb9553fdae924ad6fc905c5eb_Traceguids,
              *(const char **)(v7 + 8),
              v24);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_c212241eb9553fdae924ad6fc905c5eb_Traceguids,
            *(const char **)(v7 + 8));
        }
        return (unsigned int)v9;
      }
      else
      {
        if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v19,
            L"client work item (IPNG)");
        ExFreePoolWithTag(v13, 0);
        return 3221225473LL;
      }
    }
  }
  else
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v12, L"client (IPNG)");
    return 3221225626LL;
  }
  return result;
}
