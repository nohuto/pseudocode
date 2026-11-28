/*
 * XREFs of McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer @ 0x1C01797A0
 * Callers:
 *     IppTraceSortedAddressPairs @ 0x1C0179350 (IppTraceSortedAddressPairs.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF2DC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0br0br0br0qsqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9,
        const char *a10,
        char a11,
        char a12,
        char a13)
{
  const char *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  int v18; // [rsp+30h] [rbp-C1h] BYREF
  _BYTE v19[16]; // [rsp+40h] [rbp-B1h] BYREF
  int *v20; // [rsp+50h] [rbp-A1h]
  __int64 v21; // [rsp+58h] [rbp-99h]
  __int64 v22; // [rsp+60h] [rbp-91h]
  __int64 v23; // [rsp+68h] [rbp-89h]
  __int64 v24; // [rsp+70h] [rbp-81h]
  __int64 v25; // [rsp+78h] [rbp-79h]
  __int64 v26; // [rsp+80h] [rbp-71h]
  __int64 v27; // [rsp+88h] [rbp-69h]
  __int64 v28; // [rsp+90h] [rbp-61h]
  __int64 v29; // [rsp+98h] [rbp-59h]
  char *v30; // [rsp+A0h] [rbp-51h]
  __int64 v31; // [rsp+A8h] [rbp-49h]
  const char *v32; // [rsp+B0h] [rbp-41h]
  int v33; // [rsp+B8h] [rbp-39h]
  int v34; // [rsp+BCh] [rbp-35h]
  char *v35; // [rsp+C0h] [rbp-31h]
  __int64 v36; // [rsp+C8h] [rbp-29h]
  char *v37; // [rsp+D0h] [rbp-21h]
  __int64 v38; // [rsp+D8h] [rbp-19h]
  char *v39; // [rsp+E0h] [rbp-11h]
  __int64 v40; // [rsp+E8h] [rbp-9h]

  v21 = 4LL;
  v20 = &v18;
  v22 = a5;
  v24 = a6;
  v26 = a7;
  v18 = 28;
  v23 = 28LL;
  v25 = 28LL;
  v27 = 28LL;
  v29 = 28LL;
  v14 = a10;
  v28 = a8;
  v30 = &a9;
  v31 = 4LL;
  if ( a10 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a10[v15] );
    v16 = v15 + 1;
  }
  else
  {
    v16 = 5;
  }
  v33 = v16;
  v34 = 0;
  v36 = 4LL;
  v35 = &a11;
  if ( !a10 )
    v14 = "NULL";
  v38 = 4LL;
  v32 = v14;
  v37 = &a12;
  v40 = 4LL;
  v39 = &a13;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_SORTED_ADDRESS_PAIRS,
           &MICROSOFT_TCPIP_PROVIDER,
           0xBu,
           (PEVENT_DATA_DESCRIPTOR)v19);
}
