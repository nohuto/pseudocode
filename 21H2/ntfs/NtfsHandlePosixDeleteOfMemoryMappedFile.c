/*
 * XREFs of NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00CB254
 * Callers:
 *     NtfsSetDispositionInfo @ 0x1C0156688 (NtfsSetDispositionInfo.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 */

__int64 __fastcall NtfsHandlePosixDeleteOfMemoryMappedFile(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rdi
  _OWORD *PoolWithTag; // rbx
  __int64 v8; // r8
  unsigned __int16 *v9; // r12
  unsigned __int16 v10; // dx
  unsigned int v11; // r14d
  char *v12; // rsi
  __int64 v13; // rax
  char *v14; // rsi
  char v16; // [rsp+80h] [rbp-A8h]
  _UNICODE_STRING Destination; // [rsp+90h] [rbp-98h] BYREF
  char *v18; // [rsp+A0h] [rbp-88h]
  __int64 v19; // [rsp+A8h] [rbp-80h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-48h] BYREF
  unsigned __int32 v23; // [rsp+140h] [rbp+18h]
  PVOID DeviceObject; // [rsp+148h] [rbp+20h]

  v6 = *(_QWORD *)(a3 + 24);
  v19 = v6;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DeviceObject = (PVOID)(a2[22] - 336LL);
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v16 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x5A66744Eu);
  if ( !PoolWithTag )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      v23 = -1073741670;
      goto LABEL_22;
    }
    v8 = 526575LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v8);
    goto LABEL_5;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  *((_QWORD *)PoolWithTag + 4) = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v6 + 168), v6, 0);
  v16 = 1;
  v9 = (unsigned __int16 *)(v6 + 624);
  v10 = *(_WORD *)(v6 + 624);
  if ( !v10 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    v16 = 1;
    v10 = *v9;
    if ( !*v9 )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v6 + 168), v6, 0, 0LL, 0LL, v6 + 624);
      v10 = *(_WORD *)(v6 + 624);
    }
  }
  v11 = v10 + *(unsigned __int16 *)(a3 + 72) + *(unsigned __int16 *)(a2[22] + 7896LL) + 2;
  if ( v11 <= 0xFFFE )
  {
    Destination.Length = 0;
    Destination.MaximumLength = v11;
    Destination.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v11, 0x3066744Eu);
    if ( !Destination.Buffer )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_5;
      v8 = 526640LL;
      goto LABEL_4;
    }
    RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(a2[22] + 7896LL));
    v12 = (char *)Destination.Buffer + Destination.Length;
    v18 = v12;
    memmove(v12, *(const void **)(v6 + 632), *v9);
    v13 = *v9;
    v14 = &v12[v13];
    v18 = v14;
    if ( (_WORD)v13 == 2 )
    {
      LOWORD(v11) = v11 - 2;
    }
    else
    {
      *(_WORD *)v14 = 92;
      v14 += 2;
      v18 = v14;
    }
    memmove(v14, *(const void **)(a3 + 80), *(unsigned __int16 *)(a3 + 72));
    Destination.Length = v11;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
    v16 = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 576;
    ObjectAttributes.ObjectName = &Destination;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v23 = IoCreateFileSpecifyDeviceObjectHint(
            (PHANDLE)PoolWithTag,
            0x10000u,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            0x80u,
            7u,
            1u,
            0x1020u,
            0LL,
            0,
            CreateFileTypeNone,
            0LL,
            0x101u,
            DeviceObject);
    if ( (v23 & 0x80000000) == 0 )
    {
      a2[76] = PoolWithTag;
      PoolWithTag = 0LL;
      MmForceSectionClosed((PSECTION_OBJECT_POINTERS)(a2[34] + 16LL), 1u);
    }
    else
    {
      v23 = -1073741535;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225734LL, 526629LL);
    v23 = -1073741562;
  }
LABEL_22:
  if ( v16 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( NtfsStatusDebugFlags
    && v23
    && v23 != 294
    && v23 - 298 > 1
    && v23 < 0xFFFFFFED
    && v23 != -1073741802
    && v23 + 2147483643 > 1
    && v23 != 259
    && v23 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v23, 526748LL);
  }
  return v23;
}
