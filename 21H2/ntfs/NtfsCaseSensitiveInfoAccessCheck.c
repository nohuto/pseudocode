/*
 * XREFs of NtfsCaseSensitiveInfoAccessCheck @ 0x1C02433AC
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x1C02115E4 (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     TxfAccessCheck @ 0x1C012CDF0 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsCaseSensitiveInfoAccessCheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  KPROCESSOR_MODE v7; // si
  int v8; // ecx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  bool v10; // sf
  char v12; // [rsp+80h] [rbp-18h]
  int v13; // [rsp+84h] [rbp-14h] BYREF
  int v14; // [rsp+88h] [rbp-10h] BYREF

  v12 = 0;
  v14 = 0;
  v13 = -1073741790;
  v7 = NtfsEffectiveMode(a2);
  if ( !v7 || (*(_WORD *)(a4 + 104) & 0x100) != 0 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1, a3);
    SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
    v12 = 1;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( (unsigned __int8)TxfAccessCheck(
                            a1,
                            0LL,
                            a3,
                            *(_QWORD *)(a1 + 200),
                            1u,
                            0,
                            0x46u,
                            0,
                            0LL,
                            (__int64)FileObjectGenericMapping,
                            v7,
                            (__int64)&v14,
                            0LL,
                            (unsigned int *)&v13,
                            0LL) )
    {
      v8 = v13;
      if ( v13 >= 0 )
        goto LABEL_28;
      v8 = 0;
LABEL_27:
      v13 = v8;
      goto LABEL_28;
    }
    v8 = v13;
    if ( NtfsStatusDebugFlags && v13 != 294 )
    {
      v10 = v13 < 0;
      if ( !v13 )
      {
LABEL_23:
        if ( v10 )
          goto LABEL_28;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2033810LL);
        v8 = -1073741790;
        goto LABEL_27;
      }
      if ( (unsigned int)(v13 - 298) > 1
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != -1073741608
        && v13 != -1073741802
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 2033804LL);
        v8 = v13;
      }
    }
    v10 = v8 < 0;
    goto LABEL_23;
  }
  v8 = v13;
  if ( NtfsStatusDebugFlags && (unsigned int)(v13 - 298) > 1 && (unsigned int)(v13 + 2147483643) > 1 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v13, 2033752LL);
    v8 = v13;
  }
LABEL_28:
  if ( v12 )
  {
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
    return (unsigned int)v13;
  }
  return (unsigned int)v8;
}
