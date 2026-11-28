/*
 * XREFs of WfpPacketQueueInit @ 0x1C0129FE8
 * Callers:
 *     IppStartInspectionModule @ 0x1C012C75C (IppStartInspectionModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     LwInitializeQueueEx @ 0x1C012C40C (LwInitializeQueueEx.c)
 */

__int64 WfpPacketQueueInit()
{
  NTSTATUS v0; // eax
  __int64 v1; // rcx
  const char *v2; // rdx
  __int64 v3; // rbx
  __int64 v4; // rdi
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-18h]

  memset(&gWfpPacketQueue, 0, 0x80uLL);
  qword_1C0205410 = (__int64)&qword_1C0205408;
  qword_1C0205408 = (__int64)&qword_1C0205408;
  dword_1C0205420 = KeQueryHighestNodeNumber() + 1;
  v0 = FwpsInjectionHandleCreate0(2u, 4u, &injectionHandle);
  if ( !v0 )
  {
    dword_1C02053D0 = 1;
    v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C02053D8);
    if ( !v0 )
    {
      dword_1C02053E0 = 1;
      v0 = FwpsInjectionHandleCreate0(2u, 4u, &qword_1C02053E8);
      if ( !v0 )
      {
        dword_1C02053F0 = 1;
        v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C02053F8);
        if ( !v0 )
        {
          dword_1C0205400 = 1;
          v3 = WfpPoolAllocNonPaged(8LL * (unsigned int)dword_1C0205420, 0x71707746u, &qword_1C0205428);
          if ( !v3 )
          {
            v4 = 0LL;
            if ( !dword_1C0205420 )
            {
LABEL_13:
              KeInitializeSpinLock(&qword_1C0205418);
              v3 = 0LL;
              goto LABEL_14;
            }
            while ( 2 )
            {
              v3 = WfpPoolAllocNonPaged(0x4408uLL, 0x71707746u, (_QWORD *)(qword_1C0205428 + 8 * v4));
              if ( !v3 )
              {
                do
                {
                  LOBYTE(ProcNumber.Group) = 0;
                  v0 = LwInitializeQueueEx(
                         TcpipDeviceObject,
                         (PVOID)(*(_QWORD *)(qword_1C0205428 + 8 * v4) + 136LL * (unsigned int)v3),
                         0,
                         0,
                         0,
                         0,
                         ProcNumber);
                  if ( v0 )
                  {
                    v2 = "LwInitializeQueue";
                    goto LABEL_3;
                  }
                  LODWORD(v3) = v3 + 1;
                  ++*(_DWORD *)(*(_QWORD *)(qword_1C0205428 + 8 * v4) + 17408LL);
                }
                while ( (unsigned int)v3 < 0x80 );
                v4 = (unsigned int)(v4 + 1);
                if ( (unsigned int)v4 < dword_1C0205420 )
                  continue;
                goto LABEL_13;
              }
              break;
            }
          }
LABEL_15:
          WfpReportError(v3, (int)"WfpPacketQueueInit");
          return v3;
        }
      }
    }
  }
  v2 = "FwpsInjectionHandleCreate0";
LABEL_3:
  v3 = WfpReportSysErrorAsNtStatus(v1, (int)v2, v0);
LABEL_14:
  if ( v3 )
    goto LABEL_15;
  return v3;
}
