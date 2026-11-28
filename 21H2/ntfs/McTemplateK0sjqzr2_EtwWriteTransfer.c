/*
 * XREFs of McTemplateK0sjqzr2_EtwWriteTransfer @ 0x1C003381C
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x1C01BB3E4 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00237B4 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0sjqzr2_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const char *a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-21h] BYREF
  const char *v11; // [rsp+40h] [rbp-11h]
  int v12; // [rsp+48h] [rbp-9h]
  int v13; // [rsp+4Ch] [rbp-5h]
  __int64 v14; // [rsp+50h] [rbp-1h]
  __int64 v15; // [rsp+58h] [rbp+7h]
  int *v16; // [rsp+60h] [rbp+Fh]
  __int64 v17; // [rsp+68h] [rbp+17h]
  __int64 v18; // [rsp+70h] [rbp+1Fh]
  int v19; // [rsp+78h] [rbp+27h]
  int v20; // [rsp+7Ch] [rbp+2Bh]

  if ( a4 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a4[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5;
  }
  v12 = v8;
  v14 = a5;
  v16 = &a6;
  if ( !a4 )
    a4 = "NULL";
  v18 = a7;
  v11 = a4;
  v19 = 2 * a6;
  v13 = 0;
  v20 = 0;
  v15 = 16LL;
  v17 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           (__int64)"NULL",
           &NTFS_USN_JOURNAL_DELETED,
           a3,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
