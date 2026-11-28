/*
 * XREFs of FallbackUpdate @ 0x1C017D1E8
 * Callers:
 *     IpNlpFeatureFallbackUpdate @ 0x1C016A140 (IpNlpFeatureFallbackUpdate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD384 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FE280 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 */

char __fastcall FallbackUpdate(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _UNKNOWN **v4; // rax
  char v7; // cl
  int v10; // edx
  bool v11; // zf
  const EVENT_DESCRIPTOR *v12; // rdx
  int v13; // r8d
  int v15; // [rsp+28h] [rbp-E0h]
  char v16; // [rsp+38h] [rbp-D0h]
  int v17; // [rsp+40h] [rbp-C8h]
  char v18; // [rsp+40h] [rbp-C8h]
  __int64 v19; // [rsp+48h] [rbp-C0h]
  __int64 v20; // [rsp+50h] [rbp-B8h]
  int v21; // [rsp+58h] [rbp-B0h] BYREF
  int v22; // [rsp+5Ch] [rbp-ACh] BYREF
  int v23; // [rsp+60h] [rbp-A8h] BYREF
  int v24; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h] BYREF
  GUID v26; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v27[32]; // [rsp+88h] [rbp-80h] BYREF
  int *v28; // [rsp+A8h] [rbp-60h]
  __int64 v29; // [rsp+B0h] [rbp-58h]
  int *v30; // [rsp+B8h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-48h]
  __int64 *v32; // [rsp+C8h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp-38h]
  int *v34; // [rsp+D8h] [rbp-30h]
  __int64 v35; // [rsp+E0h] [rbp-28h]
  int *v36; // [rsp+E8h] [rbp-20h]
  __int64 v37; // [rsp+F0h] [rbp-18h]
  __int64 v38; // [rsp+F8h] [rbp-10h]
  __int64 v39; // [rsp+100h] [rbp-8h]
  GUID *v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  _UNKNOWN *retaddr; // [rsp+140h] [rbp+38h] BYREF

  v4 = &retaddr;
  v7 = *(_BYTE *)(a1 + 16);
  if ( (v7 & 1) != 0 || *(_DWORD *)(a1 + 12) )
    return (char)v4;
  if ( dword_1C01FFDA4 == 1 && (byte_1C0207DEB & 1) != 0 )
  {
    v17 = *(_DWORD *)(a1 + 8);
    v15 = *(_DWORD *)a1;
    *(_QWORD *)v26.Data4 = 0LL;
    *(_QWORD *)&v26.Data1 = a1;
    LOBYTE(v4) = McTemplateK0pqqqqqq_EtwWriteTransfer(
                   MICROSOFT_TCPIP_PROVIDER_Context,
                   &FEATURE_FALLBACK_UPDATE,
                   &v26,
                   a1,
                   v15,
                   0,
                   v7 & 1,
                   v17,
                   0,
                   a2);
  }
  v10 = *(_DWORD *)(a1 + 8) - 1;
  *(_DWORD *)(a1 + 8) = v10;
  if ( a2 == -1073741823 )
  {
    v13 = *(_DWORD *)(a3 + 24);
    *(_DWORD *)(a1 + 12) = v13;
    if ( dword_1C01FFDA4 != 1 || (byte_1C0207DEB & 0x20) == 0 )
      goto LABEL_15;
    LODWORD(v20) = 0;
    LODWORD(v19) = 0;
    v11 = v13 == 0;
    v18 = v10;
    v12 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_DISABLE;
    v16 = *(_BYTE *)(a1 + 16) & 1;
    goto LABEL_14;
  }
  if ( !a2 )
  {
    *(_BYTE *)(a1 + 16) |= 1u;
    if ( dword_1C01FFDA4 != 1 || (byte_1C0207DEB & 0x40) == 0 )
      goto LABEL_15;
    v11 = *(_DWORD *)(a1 + 12) == 0;
    LODWORD(v20) = 0;
    LODWORD(v19) = 0;
    v18 = v10;
    v12 = &FEATURE_FALLBACK_ENABLE;
    v16 = 1;
LABEL_14:
    *(_QWORD *)v26.Data4 = 0LL;
    *(_QWORD *)&v26.Data1 = a1;
    LOBYTE(v4) = McTemplateK0pqqqqqq_EtwWriteTransfer(
                   MICROSOFT_TCPIP_PROVIDER_Context,
                   v12,
                   &v26,
                   a1,
                   *(_DWORD *)a1,
                   !v11,
                   v16,
                   v18,
                   v19,
                   v20);
LABEL_15:
    *(_DWORD *)(a1 + 8) = 0;
  }
  if ( (unsigned int)dword_1C01FFDD0 > 5 )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v21 = a2;
      v28 = &v21;
      v22 = *(_DWORD *)(a3 + 20);
      v29 = 4LL;
      v30 = &v22;
      v25 = *(_QWORD *)(a3 + 8);
      v32 = &v25;
      v23 = *(_DWORD *)(a3 + 16);
      v34 = &v23;
      v24 = *(_DWORD *)(a3 + 24);
      v36 = &v24;
      *(_QWORD *)&v26.Data1 = *(_QWORD *)a3;
      v40 = &v26;
      v31 = 4LL;
      v33 = 8LL;
      v35 = 4LL;
      v37 = 4LL;
      v38 = a4;
      v39 = 16LL;
      v41 = 8LL;
      LOBYTE(v4) = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_1C01FFDD0,
                     (unsigned __int8 *)dword_1C01D02B5,
                     0LL,
                     0LL,
                     9u,
                     (PEVENT_DATA_DESCRIPTOR)v27);
    }
  }
  return (char)v4;
}
