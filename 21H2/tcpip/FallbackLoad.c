/*
 * XREFs of FallbackLoad @ 0x1C017D010
 * Callers:
 *     IppPopulateNetworkTable @ 0x1C016A70C (IppPopulateNetworkTable.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD384 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqq_EtwWriteTransfer @ 0x1C00FE280 (McTemplateK0pqqqqqq_EtwWriteTransfer.c)
 */

char __fastcall FallbackLoad(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v7; // eax
  int v8; // eax
  char result; // al
  char v10; // cl
  int v11; // eax
  int v12; // eax
  char v13; // [rsp+40h] [rbp-41h]
  __int64 v14; // [rsp+48h] [rbp-39h]
  __int64 v15; // [rsp+50h] [rbp-31h]
  char v16; // [rsp+58h] [rbp-29h] BYREF
  int v17; // [rsp+5Ch] [rbp-25h] BYREF
  GUID v18; // [rsp+60h] [rbp-21h] BYREF
  _BYTE v19[32]; // [rsp+78h] [rbp-9h] BYREF
  int *v20; // [rsp+98h] [rbp+17h]
  int v21; // [rsp+A0h] [rbp+1Fh]
  int v22; // [rsp+A4h] [rbp+23h]
  __int64 v23; // [rsp+A8h] [rbp+27h]
  int v24; // [rsp+B0h] [rbp+2Fh]
  int v25; // [rsp+B4h] [rbp+33h]
  char *v26; // [rsp+B8h] [rbp+37h]
  int v27; // [rsp+C0h] [rbp+3Fh]
  int v28; // [rsp+C4h] [rbp+43h]

  v3 = *(unsigned __int8 *)(a2 + 9);
  *(_DWORD *)(a1 + 12) = v3;
  if ( v3 && dword_1C01FFDA4 == 1 && (byte_1C0207DEB & 1) != 0 )
  {
    v7 = *(_DWORD *)(a1 + 8);
    *(_QWORD *)v18.Data4 = 0LL;
    v13 = v7;
    v8 = *(_DWORD *)a1;
    *(_QWORD *)&v18.Data1 = a1;
    McTemplateK0pqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &FEATURE_FALLBACK_PREVIOUSLY_DISABLED,
      &v18,
      a1,
      v8,
      1,
      *(_BYTE *)(a1 + 16) & 1,
      v13,
      0,
      0);
  }
  result = (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a2 + 8) >> 2)) & 1;
  *(_BYTE *)(a1 + 16) ^= result;
  v10 = *(_BYTE *)(a1 + 16);
  if ( (v10 & 1) != 0 && dword_1C01FFDA4 == 1 && (byte_1C0207DEB & 0x40) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 8);
    *(_QWORD *)v18.Data4 = 0LL;
    *(_QWORD *)&v18.Data1 = a1;
    LODWORD(v15) = 0;
    LODWORD(v14) = 0;
    result = McTemplateK0pqqqqqq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &FEATURE_FALLBACK_ENABLE,
               &v18,
               a1,
               *(_DWORD *)a1,
               *(_DWORD *)(a1 + 12) != 0,
               v10 & 1,
               v11,
               v14,
               v15);
  }
  if ( (unsigned int)dword_1C01FFDD0 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x400000000000LL);
    if ( result )
    {
      v12 = *(_DWORD *)(a1 + 12);
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v17 = v12;
      v20 = &v17;
      LOBYTE(v12) = *(_BYTE *)(a1 + 16) & 1;
      v21 = 4;
      v16 = v12;
      v26 = &v16;
      v23 = a3;
      v24 = 16;
      v27 = 1;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1C01FFDD0,
               (unsigned __int8 *)dword_1C01D0339,
               0LL,
               0LL,
               5u,
               (PEVENT_DATA_DESCRIPTOR)v19);
    }
  }
  return result;
}
