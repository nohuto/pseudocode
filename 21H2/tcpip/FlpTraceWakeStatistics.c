/*
 * XREFs of FlpTraceWakeStatistics @ 0x1C01A2C24
 * Callers:
 *     FlUnbindAdapter @ 0x1C019E8F0 (FlUnbindAdapter.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C001CB8C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD384 (_tlgWriteTransfer_EtwWriteTransfer.c)
 */

void __fastcall FlpTraceWakeStatistics(__int64 a1)
{
  _DWORD *v1; // r9
  int v2; // [rsp+30h] [rbp-D0h] BYREF
  int v3; // [rsp+34h] [rbp-CCh] BYREF
  int v4; // [rsp+38h] [rbp-C8h] BYREF
  int v5; // [rsp+3Ch] [rbp-C4h] BYREF
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  int v7; // [rsp+44h] [rbp-BCh] BYREF
  int v8; // [rsp+48h] [rbp-B8h] BYREF
  int v9; // [rsp+4Ch] [rbp-B4h] BYREF
  int v10; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+54h] [rbp-ACh] BYREF
  int v12; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  int *v16; // [rsp+90h] [rbp-70h]
  __int64 v17; // [rsp+98h] [rbp-68h]
  int *v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h]
  int *v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  int *v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  int *v24; // [rsp+D0h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  int *v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  int *v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  int *v30; // [rsp+100h] [rbp+0h]
  __int64 v31; // [rsp+108h] [rbp+8h]
  int *v32; // [rsp+110h] [rbp+10h]
  __int64 v33; // [rsp+118h] [rbp+18h]
  int *v34; // [rsp+120h] [rbp+20h]
  __int64 v35; // [rsp+128h] [rbp+28h]

  if ( (*(_DWORD *)(a1 + 1012) & 0x1000) != 0 && (unsigned int)dword_1C01FFDD0 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C01FFDD0, 0x200000000000LL) )
    {
      v2 = v1[54];
      v15 = 4LL;
      v14 = &v2;
      v3 = v1[220];
      v16 = &v3;
      v4 = v1[221];
      v18 = &v4;
      v5 = v1[222];
      v20 = &v5;
      v6 = v1[223];
      v22 = &v6;
      v7 = v1[224];
      v24 = &v7;
      v8 = v1[225];
      v26 = &v8;
      v9 = v1[320];
      v28 = &v9;
      v10 = v1[228];
      v30 = &v10;
      v11 = v1[229];
      v32 = &v11;
      v12 = v1[230];
      v34 = &v12;
      v17 = 4LL;
      v19 = 4LL;
      v21 = 4LL;
      v23 = 4LL;
      v25 = 4LL;
      v27 = 4LL;
      v29 = 4LL;
      v31 = 4LL;
      v33 = 4LL;
      v35 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C01FFDD0,
        (unsigned __int8 *)dword_1C01D0597,
        0LL,
        0LL,
        0xDu,
        (PEVENT_DATA_DESCRIPTOR)v13);
    }
  }
}
