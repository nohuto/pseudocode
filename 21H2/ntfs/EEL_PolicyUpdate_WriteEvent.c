/*
 * XREFs of EEL_PolicyUpdate_WriteEvent @ 0x1C02948A8
 * Callers:
 *     EEL_EtwEventHandler @ 0x1C0187050 (EEL_EtwEventHandler.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002BE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C002F8B8 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EEL_PolicyUpdate_WriteEvent(const WCHAR **a1)
{
  __int64 v1; // r11
  const WCHAR *v2; // rdx
  _DWORD *v3; // r11
  int v4; // ecx
  int v5; // r10d
  NTSTATUS result; // eax
  int v7; // [rsp+30h] [rbp-D0h] BYREF
  int v8; // [rsp+34h] [rbp-CCh] BYREF
  int v9; // [rsp+38h] [rbp-C8h] BYREF
  int v10; // [rsp+3Ch] [rbp-C4h] BYREF
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+44h] [rbp-BCh] BYREF
  int v13; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v14[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[16]; // [rsp+70h] [rbp-90h] BYREF
  int *v16; // [rsp+80h] [rbp-80h]
  __int64 v17; // [rsp+88h] [rbp-78h]
  _BYTE v18[16]; // [rsp+90h] [rbp-70h] BYREF
  int *v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  int *v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  int *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  int *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  int *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  int *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]

  if ( (unsigned int)dword_1C00960B0 > 5 )
  {
    tlgCreate1Sz_wchar_t((__int64)v15, *a1);
    v2 = *(const WCHAR **)(v1 + 16);
    v7 = *(_DWORD *)(v1 + 8);
    v16 = &v7;
    v17 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v18, v2);
    v4 = v3[6];
    v19 = &v8;
    v9 = v3[7];
    v8 = v4;
    v21 = &v9;
    v10 = v3[8];
    v23 = &v10;
    v11 = v3[9];
    v25 = &v11;
    v12 = v3[10];
    v27 = &v12;
    v29 = &v13;
    v20 = 4LL;
    v22 = 4LL;
    v24 = 4LL;
    v26 = 4LL;
    v28 = 4LL;
    v13 = v5;
    v30 = 4LL;
    return tlgWriteTransfer_EtwWriteTransfer(
             (__int64)&dword_1C00960B0,
             (unsigned __int8 *)dword_1C007025C,
             0LL,
             0LL,
             0xBu,
             (PEVENT_DATA_DESCRIPTOR)v14);
  }
  return result;
}
