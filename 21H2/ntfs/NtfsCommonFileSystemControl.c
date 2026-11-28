/*
 * XREFs of NtfsCommonFileSystemControl @ 0x1C015A1C4
 * Callers:
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 *     TxfInitializeVolume @ 0x1C018F748 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsPostSpecial @ 0x1C01AC040 (NtfsPostSpecial.c)
 *     NtfsRegisterForKSR @ 0x1C0238580 (NtfsRegisterForKSR.c)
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
      if ( (dword_1C0097350 & 0x4000000) != 0 )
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
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1181125LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1181126LL);
      LOBYTE(a4) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741808, a4, 0);
      break;
  }
  return v7;
}
