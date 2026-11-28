/*
 * XREFs of McTemplateK0phzr1jhzr4_EtwWriteTransfer @ 0x1C004475C
 * Callers:
 *     NtfsScanEntireBitmap @ 0x1C019B2CC (NtfsScanEntireBitmap.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00237B4 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0phzr1jhzr4_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 a8,
        __int64 a9)
{
  __int64 v10; // [rsp+30h] [rbp-61h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-51h] BYREF
  __int64 *v12; // [rsp+50h] [rbp-41h]
  __int64 v13; // [rsp+58h] [rbp-39h]
  unsigned __int16 *v14; // [rsp+60h] [rbp-31h]
  __int64 v15; // [rsp+68h] [rbp-29h]
  __int64 v16; // [rsp+70h] [rbp-21h]
  int v17; // [rsp+78h] [rbp-19h]
  int v18; // [rsp+7Ch] [rbp-15h]
  __int64 v19; // [rsp+80h] [rbp-11h]
  __int64 v20; // [rsp+88h] [rbp-9h]
  unsigned __int16 *v21; // [rsp+90h] [rbp-1h]
  __int64 v22; // [rsp+98h] [rbp+7h]
  __int64 v23; // [rsp+A0h] [rbp+Fh]
  int v24; // [rsp+A8h] [rbp+17h]
  int v25; // [rsp+ACh] [rbp+1Bh]

  v13 = 8LL;
  v10 = 0LL;
  v12 = &v10;
  v14 = &a5;
  v16 = a6;
  v18 = 0;
  v17 = 2 * a5;
  v19 = a7;
  v21 = &a8;
  v23 = a9;
  v25 = 0;
  v24 = 2 * a8;
  v15 = 2LL;
  v20 = 16LL;
  v22 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 7u, (PEVENT_DATA_DESCRIPTOR)v11);
}
