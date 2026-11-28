/*
 * XREFs of McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer @ 0x1C01A1814
 * Callers:
 *     FlpPostProcessWakePacketIndication @ 0x1C019FAE4 (FlpPostProcessWakePacketIndication.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EDBCC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS McTemplateK0xzqbr2br2qbr5br5qhh_EtwWriteTransfer(
        REGHANDLE *a1,
        _DWORD a2,
        _DWORD a3,
        __int64 a4,
        const wchar_t *a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        char a12,
        ...)
{
  const wchar_t *v13; // rcx
  __int64 v14; // rax
  int v15; // edx
  _BYTE v17[16]; // [rsp+30h] [rbp-C9h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-B9h]
  __int64 v19; // [rsp+48h] [rbp-B1h]
  const wchar_t *v20; // [rsp+50h] [rbp-A9h]
  int v21; // [rsp+58h] [rbp-A1h]
  int v22; // [rsp+5Ch] [rbp-9Dh]
  int *v23; // [rsp+60h] [rbp-99h]
  __int64 v24; // [rsp+68h] [rbp-91h]
  __int64 v25; // [rsp+70h] [rbp-89h]
  int v26; // [rsp+78h] [rbp-81h]
  int v27; // [rsp+7Ch] [rbp-7Dh]
  __int64 v28; // [rsp+80h] [rbp-79h]
  int v29; // [rsp+88h] [rbp-71h]
  int v30; // [rsp+8Ch] [rbp-6Dh]
  int *v31; // [rsp+90h] [rbp-69h]
  __int64 v32; // [rsp+98h] [rbp-61h]
  __int64 v33; // [rsp+A0h] [rbp-59h]
  int v34; // [rsp+A8h] [rbp-51h]
  int v35; // [rsp+ACh] [rbp-4Dh]
  __int64 v36; // [rsp+B0h] [rbp-49h]
  int v37; // [rsp+B8h] [rbp-41h]
  int v38; // [rsp+BCh] [rbp-3Dh]
  char *v39; // [rsp+C0h] [rbp-39h]
  __int64 v40; // [rsp+C8h] [rbp-31h]
  va_list v41; // [rsp+D0h] [rbp-29h]
  __int64 v42; // [rsp+D8h] [rbp-21h]
  va_list v43; // [rsp+E0h] [rbp-19h]
  __int64 v44; // [rsp+E8h] [rbp-11h]
  __int64 v45; // [rsp+128h] [rbp+2Fh] BYREF
  __int64 v46; // [rsp+170h] [rbp+77h] BYREF
  va_list va; // [rsp+170h] [rbp+77h]
  va_list va1; // [rsp+178h] [rbp+7Fh] BYREF

  va_start(va1, a12);
  va_start(va, a12);
  v46 = va_arg(va1, _QWORD);
  v45 = a4;
  v19 = 8LL;
  v13 = a5;
  v18 = &v45;
  if ( a5 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a5[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v15 = 10;
  }
  v21 = v15;
  v22 = 0;
  if ( !a5 )
    v13 = L"NULL";
  v27 = 0;
  v20 = v13;
  v23 = &a6;
  v25 = a7;
  v28 = a8;
  v31 = &a9;
  v33 = a10;
  v36 = a11;
  v39 = &a12;
  va_copy(v41, va);
  v26 = a6;
  v29 = a6;
  va_copy(v43, va1);
  v30 = 0;
  v34 = a9;
  v35 = 0;
  v37 = a9;
  v38 = 0;
  v24 = 4LL;
  v32 = 4LL;
  v40 = 4LL;
  v42 = 2LL;
  v44 = 2LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &TCPIP_WAKE_PACKET_INDICATED_V6,
           &MICROSOFT_TCPIP_PROVIDER,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)v17);
}
