/*
 * XREFs of WfpAlepReauthorizeOrReclassifyRaw @ 0x1C01393A0
 * Callers:
 *     WfpAlepAuthorizeRawCompletion @ 0x1C0138F40 (WfpAlepAuthorizeRawCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0088538 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C0090CE4 (WfpAleSetBoundLocalAddress.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyRaw(__int64 a1)
{
  __int64 v1; // r15
  char v2; // si
  int v3; // edi
  bool v5; // zf
  __int16 v6; // r14
  __int64 v7; // r9
  unsigned __int16 *v8; // r11
  unsigned int **v9; // rax
  char v10; // dl
  __int64 v11; // r8
  int v12; // eax
  int v13; // r10d
  __int64 *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  volatile signed __int32 *v19; // rax
  int v21; // [rsp+60h] [rbp-21h]
  __int64 v22; // [rsp+78h] [rbp-9h] BYREF
  __int64 v23[2]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v24[2]; // [rsp+90h] [rbp+Fh] BYREF
  __int128 v25; // [rsp+A0h] [rbp+1Fh]
  __int64 v26; // [rsp+B0h] [rbp+2Fh]

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  v3 = 0;
  v26 = 0LL;
  *(_OWORD *)v24 = 0LL;
  LOBYTE(v22) = 0;
  v25 = 0LL;
  v5 = *(_WORD *)(v1 + 40) == 2;
  *(_OWORD *)v23 = 0LL;
  if ( !v5 )
  {
    v6 = 38;
    if ( (unsigned int)KfdIsLayerEmpty(38LL) )
      goto LABEL_12;
    v7 = *(_QWORD *)(a1 + 216);
    v8 = (unsigned __int16 *)&unk_1C01C9E96;
    if ( !v7 )
    {
      v10 = 0;
      LOBYTE(v11) = 0;
      v12 = 0;
      v13 = 0;
      v7 = 0LL;
      goto LABEL_11;
    }
    v14 = *(__int64 **)(v7 + 16);
    LODWORD(v23[0]) = 11;
    v23[1] = *v14;
    goto LABEL_9;
  }
  v6 = 36;
  if ( (unsigned int)KfdIsLayerEmpty(36LL) )
    goto LABEL_12;
  v7 = *(_QWORD *)(a1 + 216);
  v8 = (unsigned __int16 *)&unk_1C01C9E70;
  if ( v7 )
  {
    v9 = *(unsigned int ***)(v7 + 16);
    LODWORD(v23[0]) = 3;
    LODWORD(v23[1]) = _byteswap_ulong(**v9);
LABEL_9:
    v15 = *(_QWORD *)(v7 + 8);
    v10 = *(_BYTE *)(v7 + 24);
    v16 = *(_QWORD *)(v15 + 48);
    v11 = *(_QWORD *)(v15 + 16);
    v12 = *(_DWORD *)(v16 + 20);
    v13 = *(_DWORD *)(v16 + 24);
    goto LABEL_11;
  }
  v10 = 0;
  LOBYTE(v11) = 0;
  v12 = 0;
  v13 = 0;
LABEL_11:
  LODWORD(v24[0]) = 4097;
  v17 = WfpAlepAuthorizeOrClassifyRaw(
          *(PKSPIN_LOCK *)(a1 + 16),
          v6,
          v8,
          v7,
          v23,
          v10,
          v11,
          v12,
          v13,
          a1,
          1,
          v21,
          &v22,
          (__int64)v24);
  v2 = v22;
  v3 = v17;
LABEL_12:
  if ( v2 )
  {
    return 259;
  }
  else if ( v3 < 0 )
  {
    v19 = *(volatile signed __int32 **)(a1 + 56);
    if ( v19 )
      _InterlockedIncrement(v19);
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 216);
    if ( v18 )
      WfpAleSetBoundLocalAddress(v1, v18);
  }
  return (unsigned int)v3;
}
