/*
 * XREFs of McTemplateK0qzz_EtwWriteTransfer @ 0x1C014B9D0
 * Callers:
 *     EQoSpProcessOnePolicy @ 0x1C022FF44 (EQoSpProcessOnePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00EF33C (McGenEventWrite_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall McTemplateK0qzz_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const wchar_t *a5,
        const wchar_t *a6)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v8; // r9d
  __int64 v9; // rdx
  int v10; // r8d
  const wchar_t *v11; // rcx
  bool v12; // zf
  _BYTE v14[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v15; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+48h] [rbp-38h]
  const wchar_t *v17; // [rsp+50h] [rbp-30h]
  int v18; // [rsp+58h] [rbp-28h]
  int v19; // [rsp+5Ch] [rbp-24h]
  const wchar_t *v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+68h] [rbp-18h]
  int v22; // [rsp+6Ch] [rbp-14h]
  int v23; // [rsp+A8h] [rbp+28h] BYREF

  v23 = a4;
  v6 = a5;
  v15 = &v23;
  v7 = -1LL;
  v16 = 4LL;
  v8 = 10;
  if ( a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a5[v9] );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10;
  }
  v18 = v10;
  v19 = 0;
  if ( !a5 )
    v6 = L"NULL";
  v17 = v6;
  v11 = a6;
  v12 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v8 = 2 * v7 + 2;
    v12 = a6 == 0LL;
  }
  if ( v12 )
    v11 = L"NULL";
  v21 = v8;
  v20 = v11;
  v22 = 0;
  return McGenEventWrite_EtwWriteTransfer(
           EQOS_EVENT_PROVIDER_Context,
           &ProcessingPolicyFieldError,
           0LL,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
