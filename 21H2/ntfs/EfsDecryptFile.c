/*
 * XREFs of EfsDecryptFile @ 0x1C028C1B4
 * Callers:
 *     EfsSetEncrypt @ 0x1C028DE38 (EfsSetEncrypt.c)
 * Callees:
 *     _local_unwind_0 @ 0x1C0036862 (_local_unwind_0.c)
 *     EfsGetEfsStreamInfo @ 0x1C0288310 (EfsGetEfsStreamInfo.c)
 *     EfsDeleteEfsData @ 0x1C028C3A4 (EfsDeleteEfsData.c)
 *     EfsReadEfsData @ 0x1C028D3C4 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsDecryptFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v8; // rcx
  PVOID v9; // rbx
  __int64 v11; // r8
  __int64 v12; // [rsp+0h] [rbp-88h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-54h] BYREF
  PVOID P; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-48h] BYREF
  _OWORD v17[3]; // [rsp+50h] [rbp-38h] BYREF

  v16[1] = &v12;
  P = 0LL;
  v13 = 0;
  v14 = 0;
  v16[0] = 0LL;
  memset(v17, 0, sizeof(v17));
  EfsReadEfsData(a1, a2, 0LL, &P, &v13, &v14);
  if ( v14 == 0x10000 )
  {
    if ( (*(_DWORD *)(a3 + 8) & 0x8000000) == 0 )
    {
LABEL_10:
      v14 = EfsDeleteEfsData(a1, a2);
      local_unwind_0();
      return v14;
    }
    v9 = P;
    if ( (int)EfsGetEfsStreamInfo(P, v13, 11, v16, 8) < 0 )
      goto LABEL_16;
    if ( LODWORD(v16[0]) != 1 || (v16[0] & 0x200000000LL) == 0 )
    {
      v11 = 2398LL;
LABEL_13:
      EfspTraceLogAssert(v8, 6LL, v11, 3221225488LL);
      goto LABEL_16;
    }
    if ( (int)EfsGetEfsStreamInfo(v9, v13, 10, v17, 48) >= 0 )
    {
      if ( !*(_WORD *)(*((_QWORD *)&v17[0] + 1) + 28LL) && (*(_BYTE *)(*((_QWORD *)&v17[0] + 1) + 12LL) & 1) != 0 )
      {
        *a4 = 1;
        goto LABEL_10;
      }
      v11 = 2418LL;
      goto LABEL_13;
    }
  }
  else if ( v14 == 512 )
  {
    local_unwind_0();
    return 0LL;
  }
LABEL_16:
  if ( P )
    ExFreePoolWithTag(P, 0);
  EfspTraceLogAssert(v8, 6LL, 2454LL, 3221225488LL);
  return 3221225488LL;
}
