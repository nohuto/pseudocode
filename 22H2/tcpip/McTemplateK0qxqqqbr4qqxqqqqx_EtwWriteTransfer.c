/*
 * XREFs of McTemplateK0qxqqqbr4qqxqqqqx_EtwWriteTransfer @ 0x1C0153F8C
 * Callers:
 *     IppInterfaceRundown @ 0x1C01515A8 (IppInterfaceRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EDBCC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qxqqqbr4qqxqqqqx_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        int a8,
        __int64 a9,
        char a10,
        char a11,
        int a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17)
{
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-C0h] BYREF
  int *v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  char *v22; // [rsp+60h] [rbp-A0h]
  __int64 v23; // [rsp+68h] [rbp-98h]
  char *v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  char *v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  int *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  __int64 v30; // [rsp+A0h] [rbp-60h]
  int v31; // [rsp+A8h] [rbp-58h]
  int v32; // [rsp+ACh] [rbp-54h]
  char *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  char *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  __int64 *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  char *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  char *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  char *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  char *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  char *v47; // [rsp+120h] [rbp+20h]
  __int64 v48; // [rsp+128h] [rbp+28h]
  int v49; // [rsp+168h] [rbp+68h] BYREF

  v49 = a4;
  v21 = 4LL;
  v18 = 0LL;
  v20 = &v49;
  v32 = 0;
  v22 = &a5;
  v23 = 8LL;
  v24 = &a6;
  v25 = 4LL;
  v26 = &a7;
  v28 = &a8;
  v30 = a9;
  v31 = a8;
  v33 = &a10;
  v35 = &a11;
  v37 = &v18;
  v39 = &a13;
  v41 = &a14;
  v43 = &a15;
  v45 = &a16;
  v47 = &a17;
  v27 = 4LL;
  v29 = 4LL;
  v34 = 4LL;
  v36 = 4LL;
  v38 = 8LL;
  v40 = 4LL;
  v42 = 4LL;
  v44 = 4LL;
  v46 = 4LL;
  v48 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_INTERFACE_RUNDOWN,
           &MICROSOFT_TCPIP_PROVIDER,
           0xFu,
           (PEVENT_DATA_DESCRIPTOR)v19);
}
