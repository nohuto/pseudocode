/*
 * XREFs of NtfsGetCallersUserId @ 0x1C0236EF8
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C005E3D8 (NtfsGatherAllocationInformationEx.c)
 *     NtfsOpenAttribute @ 0x1C013B8C0 (NtfsOpenAttribute.c)
 *     NtfsGatherAllocationInformation @ 0x1C01603D0 (NtfsGatherAllocationInformation.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0215F1C (NtfsFindFilesOwnedBySid.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetOwnerId @ 0x1C019DDD4 (NtfsGetOwnerId.c)
 */

__int64 __fastcall NtfsGetCallersUserId(_QWORD *a1)
{
  PACCESS_TOKEN PrimaryToken; // rbx
  NTSTATUS v3; // eax
  unsigned int OwnerId; // ebx
  unsigned int v6; // [rsp+30h] [rbp-38h]
  NTSTATUS v7; // [rsp+30h] [rbp-38h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-30h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF
  PVOID TokenInformation; // [rsp+80h] [rbp+18h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  TokenInformation = 0LL;
  SeCaptureSubjectContext(&SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
    PrimaryToken = SubjectContext.ClientToken;
  v3 = SeQueryInformationToken(PrimaryToken, TokenImpersonationLevel, &TokenInformation);
  v6 = v3;
  if ( v3 < 0 )
  {
    if ( v3 == -1073741821 )
      v3 = 0;
  }
  else
  {
    if ( *(int *)TokenInformation >= 2 )
      goto LABEL_9;
    v3 = -1073741659;
  }
  v6 = v3;
LABEL_9:
  if ( v3 < 0 )
  {
    if ( NtfsStatusDebugFlags && v6 < 0xFFFFFFED && v6 != -1073741802 && v6 + 2147483643 > 1 && v6 != -1073741608 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v6, 2758575LL);
    NtfsRaiseStatusInternal((__int64)a1, v6, 0, 0, 2758575LL);
  }
  v7 = SeQueryInformationToken(PrimaryToken, TokenOwner, &P);
  if ( v7 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v7 < 0xFFFFFFED
      && v7 != -1073741802
      && (unsigned int)(v7 + 2147483643) > 1
      && v7 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v7, 2758582LL);
    }
    NtfsRaiseStatusInternal((__int64)a1, v7, 0, 0, 2758582LL);
  }
  OwnerId = NtfsGetOwnerId(a1, *(PSID *)P, 0, 0LL);
  if ( !OwnerId )
    OwnerId = 1;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return OwnerId;
}
