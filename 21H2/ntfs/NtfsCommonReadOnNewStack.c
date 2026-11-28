/*
 * XREFs of NtfsCommonReadOnNewStack @ 0x1C004FC7C
 * Callers:
 *     NtfsFsdRead @ 0x1C0007480 (NtfsFsdRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsGetReadReservedStack @ 0x1C0050154 (NtfsGetReadReservedStack.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0067884 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall NtfsCommonReadOnNewStack(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int32 v6; // eax
  __int64 v7; // r9
  NTSTATUS v8; // ebx
  void *Context; // rax
  bool v10; // sf
  unsigned int v12; // ecx
  _QWORD Parameter[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v14; // [rsp+40h] [rbp-38h]
  __int64 v15; // [rsp+50h] [rbp-28h]

  v15 = 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  v14 = 0LL;
  v6 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, 0LL);
  v8 = v6;
  if ( NtfsStatusDebugFlags
    && v6 != 294
    && v6
    && v6 - 298 > 1
    && v6 < 0xFFFFFFED
    && v6 != -1073741608
    && v6 != -1073741802
    && v6 + 2147483643 > 1
    && v6 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v6, 1835514LL);
  }
  if ( v8 == -1073741801 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 2) == 0 )
    {
LABEL_28:
      v8 = -1073741670;
LABEL_29:
      if ( NtfsStatusDebugFlags
        && (unsigned int)(v8 - 298) > 1
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != -1073741608
        && v8 != -1073741802
        && (unsigned int)(v8 + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v8, 1835588LL);
      }
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v8, v7, v8 >= 0);
      if ( NtfsStatusDebugFlags
        && (unsigned int)(v8 - 298) > 1
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != -1073741608
        && v8 != -1073741802
        && (unsigned int)(v8 + 2147483643) > 1 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 1835589LL);
      }
      return (unsigned int)v8;
    }
    Context = (void *)NtfsGetReadReservedStack(a1, a3);
    v8 = KeExpandKernelStackAndCalloutEx((PEXPAND_STACK_CALLOUT)NtfsCommonReadCallout, Parameter, 0x6000uLL, 0, Context);
    if ( NtfsStatusDebugFlags && v8 != 294 )
    {
      v10 = v8 < 0;
      if ( !v8 )
        goto LABEL_24;
      if ( (unsigned int)(v8 - 298) > 1
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != -1073741608
        && v8 != -1073741802
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 1835563LL);
      }
    }
    v10 = v8 < 0;
LABEL_24:
    if ( v10 )
      MicrosoftTelemetryAssertTriggeredMsgKM("FsdRead StackSwap with Reservation failed");
  }
  if ( v8 < 0 )
  {
    if ( v8 != -1073741801 )
      goto LABEL_29;
    goto LABEL_28;
  }
  v12 = v15;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v15 != 294
    && (_DWORD)v15
    && (unsigned int)(v15 - 298) > 1
    && (unsigned int)v15 < 0xFFFFFFED
    && (_DWORD)v15 != -1073741608
    && (_DWORD)v15 != -1073741802
    && (unsigned int)(v15 + 2147483643) > 1
    && (_DWORD)v15 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v15, 1835596LL);
    return (unsigned int)v15;
  }
  return v12;
}
