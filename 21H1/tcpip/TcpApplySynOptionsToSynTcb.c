/*
 * XREFs of TcpApplySynOptionsToSynTcb @ 0x1C010FB14
 * Callers:
 *     TcpCreateSynTcb @ 0x1C0110274 (TcpCreateSynTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     TcpSelectRcvScaleFactor @ 0x1C0119990 (TcpSelectRcvScaleFactor.c)
 *     TcpTcbIsAutotuningEnabled @ 0x1C0119B0C (TcpTcbIsAutotuningEnabled.c)
 */

__int64 __fastcall TcpApplySynOptionsToSynTcb(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  unsigned __int16 v4; // cx
  __int64 v6; // rax
  unsigned __int16 v7; // ax
  char IsAutotuningEnabled; // al
  char v9; // dl
  __int64 v10; // r8
  __int64 v11; // rcx
  char v12; // al
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int8 v17; // al
  char v18; // cl
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 72);
  v4 = 1220;
  if ( *(_WORD *)(v2 + 24) != 23 )
    v4 = 536;
  v6 = *a2;
  *(_WORD *)(a1 + 160) = v4;
  if ( v6 )
  {
    v7 = __ROR2__(*(_WORD *)(v6 + 2), 8);
    if ( v4 <= v7 )
      v4 = v7;
    *(_WORD *)(a1 + 160) = v4;
    if ( v7 < v4 )
      *(_BYTE *)(a1 + 131) &= ~2u;
  }
  IsAutotuningEnabled = TcpTcbIsAutotuningEnabled(v2, 0LL);
  v11 = a2[1];
  v12 = *(_BYTE *)(a1 + 130) ^ (*(_BYTE *)(a1 + 130) ^ (IsAutotuningEnabled << 6)) & 0x40;
  *(_BYTE *)(a1 + 130) = v12;
  if ( v11 && (v12 & 0x40) != 0 )
  {
    v13 = *(_BYTE *)(v11 + 2);
    v14 = *(_QWORD *)(a1 + 88);
    if ( (unsigned __int8)v13 > 0xEu )
      v13 = 14;
    *(_BYTE *)(a1 + 163) = v13;
    *(_BYTE *)(a1 + 162) = TcpSelectRcvScaleFactor(v10, v14 + 232);
  }
  else
  {
    *(_BYTE *)(a1 + 162) = v9;
    *(_BYTE *)(a1 + 130) = v12 & 0xBF;
    v15 = *(_QWORD *)(a1 + 88);
    if ( *(char *)(v15 + 264) < v9 && *(_DWORD *)(v15 + 232) > 0xFFFFu )
      *(_DWORD *)(v15 + 232) = 0xFFFF;
  }
  v16 = a2[3];
  if ( v16 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 72) + 185LL) )
    {
      *(_BYTE *)(a1 + 130) |= 0x20u;
      *(_DWORD *)(a1 + 144) = _byteswap_ulong(*(_DWORD *)(v16 + 2));
      *(_DWORD *)(a1 + 148) = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 130) &= ~0x20u;
  }
  v17 = *(_BYTE *)(a1 + 130);
  v18 = v17 & 0xEF;
  result = v17 | 0x10u;
  if ( a2[2] )
    v18 = result;
  *(_BYTE *)(a1 + 130) = v18;
  return result;
}
