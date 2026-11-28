/*
 * XREFs of NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0254B34
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x1C027E660 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0026C20 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002B2FC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnDeleteWorkerCompleted(__int64 a1, __int64 a2, __int64 *a3, int a4, __int64 a5, int a6)
{
  __int128 *ActivityIdThread; // rax
  __int128 v10; // xmm0
  __int64 v11; // r9
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v20[3]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[32]; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v22; // [rsp+B0h] [rbp-50h]
  __int64 v23; // [rsp+B8h] [rbp-48h]
  __int64 v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  __int64 v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  int *v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  __int64 v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]
  __int64 v32; // [rsp+100h] [rbp+0h]
  __int64 v33; // [rsp+108h] [rbp+8h]
  __int64 *v34; // [rsp+110h] [rbp+10h]
  __int64 v35; // [rsp+118h] [rbp+18h]
  __int64 *v36; // [rsp+120h] [rbp+20h]
  __int64 v37; // [rsp+128h] [rbp+28h]
  __int64 *v38; // [rsp+130h] [rbp+30h]
  __int64 v39; // [rsp+138h] [rbp+38h]
  int *v40; // [rsp+140h] [rbp+40h]
  __int64 v41; // [rsp+148h] [rbp+48h]
  _OWORD *v42; // [rsp+150h] [rbp+50h]
  __int64 v43; // [rsp+158h] [rbp+58h]
  int *v44; // [rsp+160h] [rbp+60h]
  __int64 v45; // [rsp+168h] [rbp+68h]

  v20[2] = 0LL;
  memset((char *)v20 + 8, 0, 24);
  if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
    || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2)) != 0LL )
  {
    v10 = *ActivityIdThread;
    ActivityIdThread = &v20[1];
    *((_QWORD *)&v20[0] + 1) = &v20[1];
    v20[1] = v10;
  }
  if ( (unsigned int)dword_1C0094078 > 5 )
  {
    LOBYTE(ActivityIdThread) = tlgKeywordOn((__int64)&dword_1C0094078, 0x400000000000LL);
    if ( (_BYTE)ActivityIdThread )
    {
      v24 = v11;
      v22 = &v16;
      v16 = 0x1000000LL;
      v26 = a2 + 7864;
      v13 = *(_DWORD *)(a2 + 8656);
      v23 = 8LL;
      v28 = &v13;
      v30 = a2 + 8632;
      v32 = a2 + 8648;
      v17 = *a3;
      v34 = &v17;
      v18 = a3[1];
      v36 = &v18;
      v19 = a3[2];
      v38 = &v19;
      v40 = &v14;
      *(_QWORD *)&v20[0] = a5;
      v42 = v20;
      v15 = a6;
      v44 = &v15;
      v25 = 16LL;
      v27 = 16LL;
      v29 = 4LL;
      v31 = 16LL;
      v33 = 8LL;
      v35 = 8LL;
      v37 = 8LL;
      v39 = 8LL;
      v14 = a4;
      v41 = 4LL;
      v43 = 8LL;
      v45 = 4LL;
      LOBYTE(ActivityIdThread) = tlgWriteTransfer_EtwWriteTransfer(
                                   (__int64)&dword_1C0094078,
                                   (unsigned __int8 *)dword_1C006CFC3,
                                   0LL,
                                   0LL,
                                   0xEu,
                                   (PEVENT_DATA_DESCRIPTOR)v21);
    }
  }
  return (char)ActivityIdThread;
}
