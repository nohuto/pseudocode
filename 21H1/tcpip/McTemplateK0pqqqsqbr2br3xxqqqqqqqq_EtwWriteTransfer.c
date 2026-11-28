/*
 * XREFs of McTemplateK0pqqqsqbr2br3xxqqqqqqqq_EtwWriteTransfer @ 0x1C015B6C4
 * Callers:
 *     IppLogRouteChangeEvents @ 0x1C0158FB4 (IppLogRouteChangeEvents.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF33C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0pqqqsqbr2br3xxqqqqqqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        const char *a8,
        char a9,
        __int64 a10,
        __int64 a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21)
{
  const char *v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  _BYTE v26[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+48h] [rbp-B8h]
  char *v29; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  int *v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  int *v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  const char *v35; // [rsp+80h] [rbp-80h]
  int v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  char *v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  int v41; // [rsp+A8h] [rbp-58h]
  int v42; // [rsp+ACh] [rbp-54h]
  __int64 v43; // [rsp+B0h] [rbp-50h]
  int v44; // [rsp+B8h] [rbp-48h]
  int v45; // [rsp+BCh] [rbp-44h]
  char *v46; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  char *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  char *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  char *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  char *v54; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]
  char *v56; // [rsp+110h] [rbp+10h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  char *v58; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  char *v60; // [rsp+130h] [rbp+30h]
  __int64 v61; // [rsp+138h] [rbp+38h]
  char *v62; // [rsp+140h] [rbp+40h]
  __int64 v63; // [rsp+148h] [rbp+48h]
  char *v64; // [rsp+150h] [rbp+50h]
  __int64 v65; // [rsp+158h] [rbp+58h]
  __int64 v66; // [rsp+198h] [rbp+98h] BYREF

  v66 = a4;
  v28 = 8LL;
  v27 = &v66;
  v22 = a8;
  v29 = &a5;
  v30 = 4LL;
  v31 = &a6;
  v33 = &a7;
  v32 = 4LL;
  v34 = 4LL;
  if ( a8 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( a8[v23] );
    v24 = v23 + 1;
  }
  else
  {
    v24 = 5;
  }
  v36 = v24;
  v37 = 0;
  v38 = &a9;
  v40 = a10;
  if ( !a8 )
    v22 = "NULL";
  v41 = a6;
  v43 = a11;
  v44 = a7;
  v46 = &a12;
  v48 = &a13;
  v50 = &a14;
  v52 = &a15;
  v54 = &a16;
  v56 = &a17;
  v58 = &a18;
  v60 = &a19;
  v62 = &a20;
  v64 = &a21;
  v35 = v22;
  v42 = 0;
  v45 = 0;
  v39 = 4LL;
  v47 = 8LL;
  v49 = 8LL;
  v51 = 4LL;
  v53 = 4LL;
  v55 = 4LL;
  v57 = 4LL;
  v59 = 4LL;
  v61 = 4LL;
  v63 = 4LL;
  v65 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, &MICROSOFT_TCPIP_PROVIDER, 0x13u, (PEVENT_DATA_DESCRIPTOR)v26);
}
