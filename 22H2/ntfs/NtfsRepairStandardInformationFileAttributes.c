/*
 * XREFs of NtfsRepairStandardInformationFileAttributes @ 0x1C024B4B4
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C024D7B4 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsRestartChangeValue @ 0x1C01436C4 (NtfsRestartChangeValue.c)
 *     NtfsRepairLogAddMsg @ 0x1C0249AC4 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairStandardInformationFileAttributes(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v9; // r10
  unsigned int v10; // edi
  unsigned int v11; // ebx
  char result; // al
  __int64 v13; // rcx

  if ( *(_QWORD *)(a5 + 48) )
    v9 = *(unsigned int *)(*(_QWORD *)(a5 + 32) + 16LL);
  else
    v9 = *(unsigned int *)(a2 + 8);
  v10 = a4 - (_DWORD)a3;
  v11 = *(unsigned __int16 *)(a4 + 20) + 32;
  a3[1] = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL),
            *(void **)(a5 + 16),
            7,
            &a6,
            4,
            7,
            (__int64 *)(a4 + v11),
            4,
            v9 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
            (unsigned __int16)a4 - (unsigned __int16)a3,
            *(_WORD *)(a4 + 20) + 32,
            *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL));
  result = NtfsRestartChangeValue((__int64)a3, v10, v11, &a6, 4u, 0);
  v13 = (__int64)a7;
  if ( a7 )
  {
    *a7 |= 4u;
    *(_DWORD *)(v13 + 4) |= 3u;
    *(_DWORD *)(v13 + 8) |= 0x8000u;
    *(_DWORD *)(v13 + 12) |= 1u;
    *(_QWORD *)(v13 + 96) |= 0x10uLL;
    return NtfsRepairLogAddMsg(v13, 0x61ACu, L"%I64x", *(_QWORD *)(a2 + 8));
  }
  return result;
}
