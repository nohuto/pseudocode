/*
 * XREFs of NtfsTelemetryDismountBegin @ 0x1C0169758
 * Callers:
 *     NtfsDismountVolume @ 0x1C0168F34 (NtfsDismountVolume.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0022F44 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002BE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryDismountBegin(
        __int128 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int8 a6)
{
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  int v9; // [rsp+30h] [rbp-79h] BYREF
  int v10; // [rsp+34h] [rbp-75h] BYREF
  __int64 v11; // [rsp+38h] [rbp-71h] BYREF
  __int128 v12; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-59h] BYREF
  __int64 *v14; // [rsp+70h] [rbp-39h]
  int v15; // [rsp+78h] [rbp-31h]
  int v16; // [rsp+7Ch] [rbp-2Dh]
  __int128 *v17; // [rsp+80h] [rbp-29h]
  int v18; // [rsp+88h] [rbp-21h]
  int v19; // [rsp+8Ch] [rbp-1Dh]
  __int64 v20; // [rsp+90h] [rbp-19h]
  int v21; // [rsp+98h] [rbp-11h]
  int v22; // [rsp+9Ch] [rbp-Dh]
  __int64 v23; // [rsp+A0h] [rbp-9h]
  int v24; // [rsp+A8h] [rbp-1h]
  int v25; // [rsp+ACh] [rbp+3h]
  __int64 v26; // [rsp+B0h] [rbp+7h]
  int v27; // [rsp+B8h] [rbp+Fh]
  int v28; // [rsp+BCh] [rbp+13h]
  int *v29; // [rsp+C0h] [rbp+17h]
  int v30; // [rsp+C8h] [rbp+1Fh]
  int v31; // [rsp+CCh] [rbp+23h]
  int *v32; // [rsp+D0h] [rbp+27h]
  int v33; // [rsp+D8h] [rbp+2Fh]
  int v34; // [rsp+DCh] [rbp+33h]

  if ( a1 && *a1 )
    v12 = **a1;
  else
    v12 = 0LL;
  if ( (unsigned int)dword_1C0096078 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C0096078, 0x400000000000LL) )
    {
      v16 = 0;
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v34 = 0;
      v14 = &v11;
      v17 = &v12;
      v18 = 16;
      v21 = 16;
      v24 = 16;
      v9 = a5;
      v29 = &v9;
      v10 = a6;
      v32 = &v10;
      v15 = 8;
      v26 = v6;
      v27 = 8;
      v30 = 4;
      v33 = 4;
      v11 = 0x1000000LL;
      v20 = v8;
      v23 = v7;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C0096078,
        (unsigned __int8 *)dword_1C006F7EC,
        0LL,
        0LL,
        9u,
        (PEVENT_DATA_DESCRIPTOR)v13);
    }
  }
}
