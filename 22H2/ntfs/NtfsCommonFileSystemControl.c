/*
 * XREFs of NtfsCommonFileSystemControl @ 0x1C0153674
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C01905E4 (TxfInitializeVolume.c)
 *     NtfsPostSpecial @ 0x1C01A2BAC (NtfsPostSpecial.c)
 *     NtfsRegisterForKSR @ 0x1C0234720 (NtfsRegisterForKSR.c)
 */

__int64 __fastcall NtfsCommonFileSystemControl(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int128 v11; // [rsp+40h] [rbp-29h] BYREF
  __int64 v12; // [rsp+50h] [rbp-19h]

  v12 = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  v11 = 0LL;
  switch ( *(_BYTE *)(v4 + 1) )
  {
    case 0:
      return (unsigned int)NtfsUserFsRequest(a1, a2);
    case 1:
      if ( (dword_1C0094D50 & 0x4000000) != 0 )
        IoGetActivityIdIrp(a2, (char *)&v11 + 8);
      v7 = NtfsMountVolume(a1);
      if ( !v7 )
      {
        LOBYTE(v9) = 1;
        TxfInitializeVolume(0LL, v9);
        if ( (MEMORY[4] & 0x2000000) == 0 && MEMORY[0xC8] )
          NtfsPostSpecial(0, 0, (unsigned int)NtfsEnumOnMountToDeleteWorker, 0, 26);
        if ( (MEMORY[4] & 1) != 0 && (MEMORY[4] & 0x800) == 0 )
        {
          v10 = *(_QWORD *)(MEMORY[0xF8] + 16LL);
          if ( v10 )
          {
            if ( (*(_DWORD *)(v10 + 48) & 0x400000) != 0 )
              NtfsRegisterForKSR(DriverObject, 0LL, &NotificationEntry);
          }
        }
      }
      break;
    case 4:
      return (unsigned int)NtfsUserFsRequest(a1, a2);
    default:
      v7 = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1181124LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1181125LL);
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741808, a4, 0);
      break;
  }
  return v7;
}
