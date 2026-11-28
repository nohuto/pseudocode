/*
 * XREFs of NtfsCommonQuerySecurityInfo @ 0x1C00E1700
 * Callers:
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0107790 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0002E60 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0049410 (TxfDereferenceForDefaultReader.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsQuerySecurity @ 0x1C00E1A38 (NtfsQuerySecurity.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1BF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // r12d
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // r14
  int v11; // ecx
  char v12; // cl
  __int64 v13; // rcx
  int v14; // eax
  unsigned int *v15; // r15
  PVOID v16; // rax
  int Security; // eax
  __int64 v18; // rsi
  int v19; // edx
  int v20; // edx
  bool v21; // sf
  int v23; // [rsp+34h] [rbp-44h]
  int v24; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+98h] [rbp+20h]

  v6 = 0;
  v24 = 0;
  v25 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(v25 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 168);
    v11 = *(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v9 )
    {
      v12 = *(_BYTE *)(v9 + 88);
      if ( ((v12 - 2) & 0xFA) == 0 && v12 != 7 )
      {
        NtfsAcquireSharedFcb(a1, v10, 0LL, 0);
        if ( *(int *)(v9 + 4) >= 0 )
        {
          v23 = TxfSetupTransactionContextFromCcb(a1, v7, 0, 0);
          if ( v23 )
          {
LABEL_36:
            NtfsReleaseFcbEx(a1, v10, 0);
            if ( v24 )
              TxfDereferenceForDefaultReader(v9);
            goto LABEL_38;
          }
          v13 = *(_QWORD *)(v9 + 80);
          if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v14 = 1, !*(_DWORD *)(v13 + 36)) )
            v14 = 0;
          v24 = v14;
        }
        if ( !*(_QWORD *)(v10 + 208) )
        {
          NtfsReleaseFcbEx(a1, v10, 0);
          NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
        }
        if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2097319LL);
          v23 = -1073741202;
        }
        else
        {
          v15 = (unsigned int *)(v25 + 16);
          v16 = NtfsMapUserBuffer(a2, 16);
          Security = NtfsQuerySecurity(a1, v16, (PULONG)(v25 + 16), 1, v24);
          v23 = Security;
          if ( Security < 0 )
          {
            if ( Security == -1073741789 )
            {
              *(_QWORD *)(a2 + 56) = *v15;
              Security = -2147483643;
              v23 = -2147483643;
            }
          }
          else
          {
            *(_QWORD *)(a2 + 56) = *v15;
          }
          v18 = *(_QWORD *)(a1 + 136);
          if ( a1 != v18 && *(_BYTE *)(a1 + 28) == 3 )
            v18 = a1;
          v19 = *(_DWORD *)(v18 + 20);
          if ( v19 < 0 )
            NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
          if ( Security < 0 && *(_DWORD *)(v18 + 24) )
            NtfsRaiseStatusInternal(a1, Security, 0, 0, 0LL);
          if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCommitCurrentTransaction(a1);
            v20 = *(_DWORD *)(v18 + 20);
            if ( v20 < 0 )
              NtfsRaiseStatusInternal(a1, v20, 0, 0, 0LL);
          }
        }
        goto LABEL_36;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2097268LL);
  v23 = -1073741811;
LABEL_38:
  if ( !NtfsStatusDebugFlags )
  {
LABEL_45:
    v21 = v23 < 0;
    goto LABEL_40;
  }
  v21 = v23 < 0;
  if ( v23 )
  {
    if ( v23 != 294
      && (unsigned int)(v23 - 298) > 1
      && (unsigned int)v23 < 0xFFFFFFED
      && (unsigned int)(v23 + 2147483643) > 1
      && v23 != -1073741802
      && v23 != -1073741608
      && v23 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v23, 2097373LL);
    }
    goto LABEL_45;
  }
LABEL_40:
  LOBYTE(v6) = !v21;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v23, a4, v6);
  return (unsigned int)v23;
}
