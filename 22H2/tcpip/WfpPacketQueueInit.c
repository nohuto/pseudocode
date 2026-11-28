/*
 * XREFs of WfpPacketQueueInit @ 0x1C0128858
 * Callers:
 *     IppStartInspectionModule @ 0x1C012AEFC (IppStartInspectionModule.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     LwInitializeQueueEx @ 0x1C012ABAC (LwInitializeQueueEx.c)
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
  qword_1C02043D0 = (__int64)&qword_1C02043C8;
  qword_1C02043C8 = (__int64)&qword_1C02043C8;
  dword_1C02043E0 = KeQueryHighestNodeNumber() + 1;
  v0 = FwpsInjectionHandleCreate0(2u, 4u, &injectionHandle);
  if ( !v0 )
  {
    dword_1C0204390 = 1;
    v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C0204398);
    if ( !v0 )
    {
      dword_1C02043A0 = 1;
      v0 = FwpsInjectionHandleCreate0(2u, 4u, &qword_1C02043A8);
      if ( !v0 )
      {
        dword_1C02043B0 = 1;
        v0 = FwpsInjectionHandleCreate0(0x17u, 4u, &qword_1C02043B8);
        if ( !v0 )
        {
          dword_1C02043C0 = 1;
          v3 = WfpPoolAllocNonPaged(8LL * (unsigned int)dword_1C02043E0, 0x71707746u, &qword_1C02043E8);
          if ( !v3 )
          {
            v4 = 0LL;
            if ( !dword_1C02043E0 )
            {
LABEL_13:
              KeInitializeSpinLock(&qword_1C02043D8);
              v3 = 0LL;
              goto LABEL_14;
            }
            while ( 2 )
            {
              v3 = WfpPoolAllocNonPaged(0x4408uLL, 0x71707746u, (_QWORD *)(qword_1C02043E8 + 8 * v4));
              if ( !v3 )
              {
                do
                {
                  LOBYTE(ProcNumber.Group) = 0;
                  v0 = LwInitializeQueueEx(
                         TcpipDeviceObject,
                         (PVOID)(*(_QWORD *)(qword_1C02043E8 + 8 * v4) + 136LL * (unsigned int)v3),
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
                  ++*(_DWORD *)(*(_QWORD *)(qword_1C02043E8 + 8 * v4) + 17408LL);
                }
                while ( (unsigned int)v3 < 0x80 );
                v4 = (unsigned int)(v4 + 1);
                if ( (unsigned int)v4 < dword_1C02043E0 )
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
