/*
 * XREFs of McTemplateK0qss_EtwWriteTransfer @ 0x1C004DBAC
 * Callers:
 *     NtfsPutBlackboxRecord @ 0x1C0235414 (NtfsPutBlackboxRecord.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00237B4 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qss_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        const char *a5,
        const char *a6)
{
  const char *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // ecx
  const char *v10; // rcx
  int v11; // eax
  int v13; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-9h] BYREF
  int *v15; // [rsp+50h] [rbp+7h]
  __int64 v16; // [rsp+58h] [rbp+Fh]
  const char *v17; // [rsp+60h] [rbp+17h]
  int v18; // [rsp+68h] [rbp+1Fh]
  int v19; // [rsp+6Ch] [rbp+23h]
  const char *v20; // [rsp+70h] [rbp+27h]
  int v21; // [rsp+78h] [rbp+2Fh]
  int v22; // [rsp+7Ch] [rbp+33h]

  v6 = a5;
  v15 = &v13;
  v7 = -1LL;
  v13 = 240;
  v16 = 4LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5;
  }
  v18 = v9;
  v10 = a6;
  if ( !a5 )
    v6 = "NULL";
  v19 = 0;
  v17 = v6;
  if ( a6 )
  {
    do
      ++v7;
    while ( a6[v7] );
    v11 = v7 + 1;
  }
  else
  {
    v11 = 5;
  }
  v21 = v11;
  v22 = 0;
  if ( !a6 )
    v10 = "NULL";
  v20 = v10;
  return McGenEventWrite_EtwWriteTransfer((__int64)v10, &NTFS_OPLOCK_BREAK_TIMEOUT, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v14);
}
