/*
 * XREFs of LfsPinOrMapData @ 0x1C0181620
 * Callers:
 *     LfsWriteRestartArea @ 0x1C011BF4C (LfsWriteRestartArea.c)
 *     LfsReadPage @ 0x1C0173D14 (LfsReadPage.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1C017FA30 (LfsPinOrMapLogRecordHeader.c)
 *     LfsRestartLogFile @ 0x1C018009C (LfsRestartLogFile.c)
 *     LfsReadRestart @ 0x1C018127C (LfsReadRestart.c)
 *     LfsFindLastLsn @ 0x1C01AE044 (LfsFindLastLsn.c)
 *     LfsIsLastRecordRestart @ 0x1C01AFD28 (LfsIsLastRecordRestart.c)
 *     LfsCopyReadLogRecord @ 0x1C01B0950 (LfsCopyReadLogRecord.c)
 *     LfsFindNextLsn @ 0x1C02818DC (LfsFindNextLsn.c)
 * Callees:
 *     LfsValidatePinnedDataChecksums @ 0x1C005EF48 (LfsValidatePinnedDataChecksums.c)
 *     LfsExceptionFilter @ 0x1C005F00C (LfsExceptionFilter.c)
 */

__int64 __fastcall LfsPinOrMapData(
        __int64 a1,
        LARGE_INTEGER a2,
        ULONG a3,
        char a4,
        __int64 a5,
        char a6,
        _BYTE *a7,
        PVOID *Buffer,
        PVOID *Bcb,
        _DWORD *a10)
{
  int v10; // r12d
  int v12; // r14d
  LONGLONG v13; // rcx
  unsigned int v14; // esi
  _FILE_OBJECT *v15; // rcx
  int v17; // [rsp+34h] [rbp-54h]
  LARGE_INTEGER FileOffset; // [rsp+40h] [rbp-48h] BYREF

  v10 = a3;
  v12 = *(_DWORD *)(a1 + 428) & 0x4000000;
  if ( a2.QuadPart < 0 )
    goto LABEL_14;
  v13 = *(_QWORD *)(a1 + 32);
  if ( a2.QuadPart > v13 || a2.QuadPart + a3 > v13 )
    goto LABEL_14;
  if ( !v12 )
  {
    FileOffset = a2;
    v14 = 0;
    goto LABEL_6;
  }
  v14 = a2.LowPart & 0xFFF;
  FileOffset.QuadPart = a2.QuadPart - (a2.LowPart & 0xFFF);
  a3 = (v14 + a3 + 4095) & 0xFFFFF000;
  if ( FileOffset.QuadPart + ((v14 + v10 + 4095) & 0xFFFFF000) > v13 )
  {
LABEL_14:
    *a10 = 24;
    ExRaiseStatus(-1073741774);
  }
LABEL_6:
  v15 = *(_FILE_OBJECT **)(a1 + 24);
  if ( a4 )
    CcPinRead(v15, &FileOffset, a3, 1u, Bcb, Buffer);
  else
    CcMapData(v15, &FileOffset, a3, 1u, Bcb, Buffer);
  v17 = *(_DWORD *)((char *)*Buffer + v14);
  *a7 = 0;
  if ( v12 )
  {
    LfsValidatePinnedDataChecksums(a1, (unsigned int *)*Buffer, v10);
    v17 = *(_DWORD *)((char *)*Buffer + v14);
    if ( v14 )
    {
      *Buffer = (char *)*Buffer + v14;
      v17 = *(_DWORD *)*Buffer;
    }
  }
  if ( v17 == 1145127234 )
  {
    _InterlockedIncrement(&LfsFailedTornWrite);
    if ( !a6 )
    {
      *a10 = 20;
      ExRaiseStatus(-1073741774);
    }
    *a7 = 1;
  }
  return 0LL;
}
