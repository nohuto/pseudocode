/*
 * XREFs of IdpProcessOutboundUdpPacket @ 0x1C0255A88
 * Callers:
 *     IdpProcessOutboundPacket @ 0x1C0255974 (IdpProcessOutboundPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014AC64 (WfpReportAppErrorAsNtStatus.c)
 *     IdpReadDataFromNb @ 0x1C0186920 (IdpReadDataFromNb.c)
 *     IdpProcessStateLookup @ 0x1C025374C (IdpProcessStateLookup.c)
 *     IdpQosCreateOrRefFlow @ 0x1C0253D00 (IdpQosCreateOrRefFlow.c)
 */

__int64 __fastcall IdpProcessOutboundUdpPacket(unsigned __int8 *a1, _QWORD *a2, struct _NET_BUFFER *a3, __int64 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int128 v14; // xmm0
  char v15; // al
  __int64 v17; // [rsp+30h] [rbp-39h] BYREF
  __int64 v18; // [rsp+38h] [rbp-31h] BYREF
  __int64 v19; // [rsp+40h] [rbp-29h] BYREF
  char Buf1; // [rsp+48h] [rbp-21h] BYREF
  __int16 v21; // [rsp+49h] [rbp-20h]
  char v22; // [rsp+4Bh] [rbp-1Eh]
  int v23; // [rsp+4Ch] [rbp-1Dh]
  int v24; // [rsp+50h] [rbp-19h]
  __int128 v25; // [rsp+54h] [rbp-15h]
  __int128 v26; // [rsp+68h] [rbp-1h] BYREF
  __int64 v27; // [rsp+78h] [rbp+Fh]
  int v28; // [rsp+80h] [rbp+17h]

  v27 = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v28 = 0;
  v18 = 0LL;
  v26 = 0LL;
  v8 = IdpReadDataFromNb(a3, 8u, &v19, &v17);
  if ( v8 )
    goto LABEL_16;
  if ( *(_WORD *)(v17 + 2) != 0xF401 )
  {
    v9 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 56) + 72LL) + 60LL);
    if ( (v9 & 8) != 0 )
      return v8;
    v10 = WfpReportAppErrorAsNtStatus(v9, (int)"IdpProcessOutboundUdpPacket", -1070170112);
    goto LABEL_14;
  }
  v8 = IdpReadDataFromNb(a3, 0x1Cu, &v26, &v18);
  if ( v8 )
  {
LABEL_16:
    WfpReportError(v8, (int)"IdpProcessOutboundUdpPacket");
    return v8;
  }
  if ( (*(_BYTE *)(v18 + 19) & 1) == 0
    || ((v11 = *(unsigned __int8 *)(v18 + 18), (unsigned __int8)v11 > 0x24u)
     || (v12 = 0x1900000004LL, !_bittest64(&v12, v11)))
    && (unsigned __int8)(v11 + 13) > 2u )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 72LL);
    if ( !*(_DWORD *)(v13 + 16) )
      return v8;
    v14 = *(_OWORD *)a2;
    v15 = *(_BYTE *)(v13 + 8);
    v23 = *(_DWORD *)(v13 + 16);
    v25 = v14;
    v21 = 0;
    v22 = 0;
    v24 = 0;
    Buf1 = v15;
    v10 = IdpQosCreateOrRefFlow(&Buf1, v13);
LABEL_14:
    v8 = v10;
    goto LABEL_15;
  }
  v8 = IdpProcessStateLookup(a1, a2, 0, *(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL), 1, 1);
  if ( !v8 )
    return v8;
LABEL_15:
  if ( v8 )
    goto LABEL_16;
  return v8;
}
