/*
 * XREFs of McTemplateK0qzq_EtwWriteTransfer @ 0x1C0155970
 * Callers:
 *     IpFlcAddInterface @ 0x1C014ECA0 (IpFlcAddInterface.c)
 *     Ipv4pAddressInterface @ 0x1C018EC20 (Ipv4pAddressInterface.c)
 *     Ipv4pUpdateDefaultGateway @ 0x1C018FD0C (Ipv4pUpdateDefaultGateway.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF2DC (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qzq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const wchar_t *a5,
        char a6)
{
  const wchar_t *v7; // rcx
  __int64 v8; // rax
  int v9; // edx
  _BYTE v11[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h]
  const wchar_t *v14; // [rsp+50h] [rbp-30h]
  int v15; // [rsp+58h] [rbp-28h]
  int v16; // [rsp+5Ch] [rbp-24h]
  char *v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+A8h] [rbp+28h] BYREF

  v19 = a4;
  v7 = a5;
  v12 = &v19;
  v13 = 4LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v15 = v9;
  v16 = 0;
  if ( !a5 )
    v7 = L"NULL";
  v18 = 4LL;
  v14 = v7;
  v17 = &a6;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &TCPIP_REG_SYNC_INTERFACE,
           &MICROSOFT_TCPIP_PROVIDER,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v11);
}
