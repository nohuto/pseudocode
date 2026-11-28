/*
 * XREFs of NtfsRepairStandardInformationSecurityId @ 0x1C02502D0
 * Callers:
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C024A28C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C0253CBC (NtfsVerifyAndFixSecurityId.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0016C24 (NtfsDereferenceSharedSecurity.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00EB640 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsRestartChangeValue @ 0x1C014B390 (NtfsRestartChangeValue.c)
 *     NtfsRepairLogAddMsg @ 0x1C024E618 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairStandardInformationSecurityId(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v10; // r15
  char v11; // cl
  __int64 v12; // rdx
  __int64 v13; // rdi
  int v14; // r12d
  unsigned int v15; // ebx
  char result; // al
  __int64 v17; // [rsp+20h] [rbp-88h]
  __int64 v18[2]; // [rsp+70h] [rbp-38h] BYREF

  LODWORD(v18[0]) = 0;
  v10 = *(_QWORD *)(a1 + 96);
  v11 = *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
  if ( *(_QWORD *)(a5 + 48) )
    v12 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  else
    v12 = *(unsigned int *)(a2 + 8);
  v13 = *(unsigned __int16 *)(a4 + 20);
  v14 = *(_DWORD *)(v13 + a4 + 52);
  v15 = a4 - (_DWORD)a3;
  LODWORD(v13) = v13 + 52;
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(v10 + 48),
            *(void **)(a5 + 16),
            7,
            v18,
            4,
            7,
            (__int64 *)(a4 + (unsigned int)v13),
            4,
            v12 << v11,
            (unsigned __int16)a4 - (unsigned __int16)a3,
            v13,
            *(_DWORD *)(v10 + 360));
  NtfsRestartChangeValue((__int64)a3, v15, v13, v18, 4u, 0);
  ExAcquirePushLockExclusiveEx(a2 + 216, 0LL);
  if ( *(_QWORD *)(a2 + 208) )
    NtfsDereferenceSharedSecurity((volatile signed __int32 **)(a2 + 208));
  *(_DWORD *)(a2 + 280) = 0;
  if ( LODWORD(v18[0]) )
  {
    *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v10, v18[0]);
    *(_DWORD *)(a2 + 280) = v18[0];
  }
  result = ExReleasePushLockEx(a2 + 216, 0LL);
  if ( a7 )
  {
    *(_DWORD *)a7 |= 0x100u;
    *(_DWORD *)(a7 + 4) |= 3u;
    *(_DWORD *)(a7 + 8) |= 0x800u;
    *(_DWORD *)(a7 + 12) |= 1u;
    *(_QWORD *)(a7 + 88) |= 0x10000000uLL;
    *(_QWORD *)(a7 + 96) |= 0x800000uLL;
    LODWORD(v17) = v14;
    return NtfsRepairLogAddMsg(a7, 25011, L"%I64x%x", *(_QWORD *)(a2 + 8), v17);
  }
  return result;
}
