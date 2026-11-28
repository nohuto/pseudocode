/*
 * XREFs of TraceLoggingWaitWakeCompletedInSuppressInput @ 0x1C001F4E4
 * Callers:
 *     HidpFdoWaitWakeComplete @ 0x1C001EC20 (HidpFdoWaitWakeComplete.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0010080 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingWaitWakeCompletedInSuppressInput(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned __int16 a6,
        int a7,
        char a8)
{
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11
  __int16 v12; // ax
  __int16 v13; // ax
  char v14; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v15; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v16; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v17; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int16 v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+44h] [rbp-BCh] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+60h] [rbp-A0h] BYREF
  __int16 *v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int16 *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  int *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+D0h] [rbp-30h]
  int v34; // [rsp+D8h] [rbp-28h]
  int v35; // [rsp+DCh] [rbp-24h]
  unsigned __int16 *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+FCh] [rbp-4h]
  int *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  char *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]

  if ( (unsigned int)dword_1C0029058 > 5 && tlgKeywordOn((__int64)&dword_1C0029058, 0x400000000000LL) )
  {
    if ( v11 )
      v12 = *(_WORD *)(v11 + 108);
    else
      v12 = 0;
    v15 = v12;
    v23 = &v15;
    v24 = 2LL;
    if ( v11 )
      v13 = *(_WORD *)(v11 + 110);
    else
      v13 = 0;
    v16 = v13;
    v31 = &v17;
    v25 = &v16;
    v26 = 2LL;
    v27 = &v19;
    v29 = &v21;
    v17 = a6;
    v18 = a6;
    v34 = 2 * a6;
    v36 = &v18;
    v38 = a5;
    v20 = a7;
    v41 = &v20;
    v14 = a8;
    v43 = &v14;
    v39 = v34;
    v19 = a2;
    v28 = 4LL;
    v21 = v10;
    v30 = 8LL;
    v32 = 2LL;
    v33 = v9;
    v35 = 0;
    v37 = 2LL;
    v40 = 0;
    v42 = 4LL;
    v44 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C0029058,
      (unsigned __int8 *)dword_1C0025356,
      0LL,
      v9,
      0xCu,
      &v22);
  }
}
