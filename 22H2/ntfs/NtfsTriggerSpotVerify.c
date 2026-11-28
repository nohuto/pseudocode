/*
 * XREFs of NtfsTriggerSpotVerify @ 0x1C02036C0
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0162D80 (NtfsCorruptionHandling.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsVerifyCorruption @ 0x1C0203AD0 (NtfsVerifyCorruption.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsForceProactiveScan @ 0x1C0200C7C (NtfsForceProactiveScan.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C0202608 (NtfsSetSpotVerifyTimer.c)
 */

__int64 __fastcall NtfsTriggerSpotVerify(__int64 a1, __int64 a2, unsigned int a3)
{
  char v6; // di
  struct _ERESOURCE *v7; // rsi
  NTSTATUS v8; // ebx
  __int64 v9; // rcx
  const wchar_t *UserData; // [rsp+40h] [rbp-48h] BYREF
  int v12; // [rsp+48h] [rbp-40h]
  int v13; // [rsp+4Ch] [rbp-3Ch]

  v6 = 0;
  v7 = (struct _ERESOURCE *)(a2 + 6848);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6848)) )
  {
    ExAcquireResourceExclusiveLite(v7, 1u);
    v6 = 1;
  }
  if ( !qword_1C0094E80 )
  {
    v8 = -1073741816;
LABEL_6:
    NtfsForceProactiveScan(a1, 0x802u, 0x15800420385LL, v8 | 0x10000000);
    goto LABEL_9;
  }
  UserData = L"SvSvc Start";
  v12 = 22;
  v13 = 0;
  v8 = EtwWrite(qword_1C0094E80, &SVSVC_EVENT, 0LL, 1u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  if ( v8 < 0 )
    goto LABEL_6;
  if ( a3 )
    NtfsSetSpotVerifyTimer(v9, a2, a3, 0, 0);
LABEL_9:
  if ( v6 )
    ExReleaseResourceLite(v7);
  return (unsigned int)v8;
}
