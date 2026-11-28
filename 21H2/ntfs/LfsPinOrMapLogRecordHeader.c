/*
 * XREFs of LfsPinOrMapLogRecordHeader @ 0x1C019837C
 * Callers:
 *     LfsFindLogRecord @ 0x1C017E2F0 (LfsFindLogRecord.c)
 *     LfsFindClientNextLsn @ 0x1C017EE84 (LfsFindClientNextLsn.c)
 *     LfsReadRestartArea @ 0x1C0198160 (LfsReadRestartArea.c)
 *     LfsSearchForwardByClient @ 0x1C02866AC (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0199F78 (LfsPinOrMapData.c)
 */

_QWORD *__fastcall LfsPinOrMapLogRecordHeader(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7,
        _DWORD *a8)
{
  unsigned int v8; // ebx
  __int64 v9; // r8
  _QWORD *result; // rax
  char v11; // [rsp+20h] [rbp-38h]
  char v12; // [rsp+28h] [rbp-30h]
  unsigned __int64 v13; // [rsp+60h] [rbp+8h]
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v8 = *(_DWORD *)(a1 + 44) & (8 * a2);
  v13 = (unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  LODWORD(v13) = *(_DWORD *)(a1 + 48) & v13;
  v14 = 0LL;
  if ( v8 < *(_DWORD *)(a1 + 80)
    || (v9 = *(unsigned int *)(a1 + 40), v8 + *(unsigned __int16 *)(a1 + 96) > (unsigned int)v9) )
  {
    *a8 = 22;
    ExRaiseStatus(-1073741774);
  }
  v12 = 0;
  v11 = 0;
  LfsPinOrMapData(a1, v13, v9, 0LL, v11, v12, a5, &v14, a7, a8);
  result = a6;
  *a6 = v14 + v8;
  return result;
}
