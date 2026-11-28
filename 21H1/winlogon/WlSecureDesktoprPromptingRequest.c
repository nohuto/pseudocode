/*
 * XREFs of WlSecureDesktoprPromptingRequest @ 0x14008EBB0
 * Callers:
 *     <none>
 * Callees:
 *     WlSecureDesktopGenericRequestHandler @ 0x14008E814 (WlSecureDesktopGenericRequestHandler.c)
 */

NTSTATUS __fastcall WlSecureDesktoprPromptingRequest(
        __int64 a1,
        void *a2,
        int a3,
        __int128 *a4,
        __int128 *a5,
        int a6,
        int a7,
        __int64 a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  _QWORD v28[6]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+78h] [rbp-88h]
  __int128 v32; // [rsp+88h] [rbp-78h]
  __int128 v33; // [rsp+98h] [rbp-68h]
  __int128 v34; // [rsp+A8h] [rbp-58h]
  __int128 v35; // [rsp+B8h] [rbp-48h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  __int128 v37; // [rsp+D0h] [rbp-30h]
  __int128 v38; // [rsp+E0h] [rbp-20h]
  __int128 v39; // [rsp+F0h] [rbp-10h]
  __int128 v40; // [rsp+100h] [rbp+0h]
  __int128 v41; // [rsp+110h] [rbp+10h]
  int v42; // [rsp+120h] [rbp+20h]
  int v43; // [rsp+124h] [rbp+24h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  int v45; // [rsp+130h] [rbp+30h]
  int v46; // [rsp+134h] [rbp+34h]
  int v47; // [rsp+138h] [rbp+38h]
  int v48; // [rsp+13Ch] [rbp+3Ch]
  __int64 v49; // [rsp+140h] [rbp+40h]

  v16 = a4[1];
  v29[0] = a3;
  v17 = *a4;
  v29[1] = 0;
  v48 = 0;
  v31 = v16;
  v49 = 2LL;
  v18 = a4[3];
  v30 = v17;
  v19 = a4[2];
  v33 = v18;
  v20 = a4[5];
  v32 = v19;
  v21 = a4[4];
  v35 = v20;
  v22 = *a5;
  v34 = v21;
  *(_QWORD *)&v21 = *((_QWORD *)a4 + 12);
  v37 = v22;
  v23 = a5[2];
  v36 = v21;
  v24 = a5[1];
  v39 = v23;
  v25 = a5[4];
  v38 = v24;
  v26 = a5[3];
  v42 = a6;
  v43 = a7;
  v44 = a8;
  v45 = a9;
  v46 = a10;
  v47 = a11;
  v28[0] = a12;
  v28[1] = a13;
  v28[2] = a14;
  v28[3] = a15;
  v28[4] = a16;
  v40 = v26;
  v41 = v25;
  return WlSecureDesktopGenericRequestHandler(a1, a2, (__int64)v29, 0, (__int64)v28);
}
