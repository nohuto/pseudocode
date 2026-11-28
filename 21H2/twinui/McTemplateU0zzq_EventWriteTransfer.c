/*
 * XREFs of McTemplateU0zzq_EventWriteTransfer @ 0x1801B11AC
 * Callers:
 *     _lambda_01c2a6f8533256429f201e29d4b703ce_::operator() @ 0x1801A3C40 (_lambda_01c2a6f8533256429f201e29d4b703ce_--operator().c)
 *     _lambda_3040eb3b8ee709fea61b0137e37f48ff_::operator() @ 0x1801A42BC (_lambda_3040eb3b8ee709fea61b0137e37f48ff_--operator().c)
 *     _lambda_56d35d4efbd4a0d4b30a0472af7e656c_::operator() @ 0x1801A4A10 (_lambda_56d35d4efbd4a0d4b30a0472af7e656c_--operator().c)
 *     _lambda_98cfc1b1193d394279ca82b83d28e44a_::operator() @ 0x1801A51D4 (_lambda_98cfc1b1193d394279ca82b83d28e44a_--operator().c)
 *     _lambda_da903df956655f6d21551008be02f71b_::operator() @ 0x1801A591C (_lambda_da903df956655f6d21551008be02f71b_--operator().c)
 *     _lambda_ec38584099ec4265d2845ea72ad729db_::operator() @ 0x1801A5CC8 (_lambda_ec38584099ec4265d2845ea72ad729db_--operator().c)
 *     _lambda_ffff5eae1ed0875094e404b233844f68_::operator() @ 0x1801A60F8 (_lambda_ffff5eae1ed0875094e404b233844f68_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z @ 0x1801B8750 (-PerformDownload@CTemplateDownloadTask@@QEAAJPEAPEAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801C5DA8 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801C60D4 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 */

ULONG __fastcall McTemplateU0zzq_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        char a5)
{
  __int64 v5; // rax
  int v7; // r10d
  __int64 v8; // rcx
  int v9; // edx
  bool v10; // zf
  _BYTE v12[16]; // [rsp+30h] [rbp-58h] BYREF
  const wchar_t *v13; // [rsp+40h] [rbp-48h]
  int v14; // [rsp+48h] [rbp-40h]
  int v15; // [rsp+4Ch] [rbp-3Ch]
  const wchar_t *v16; // [rsp+50h] [rbp-38h]
  int v17; // [rsp+58h] [rbp-30h]
  int v18; // [rsp+5Ch] [rbp-2Ch]
  char *v19; // [rsp+60h] [rbp-28h]
  __int64 v20; // [rsp+68h] [rbp-20h]

  v5 = -1LL;
  v7 = 10;
  if ( a3 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v14 = v9;
  v15 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v13 = a3;
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
    v7 = 2 * v5 + 2;
    v10 = a4 == 0LL;
  }
  if ( v10 )
    a4 = L"NULL";
  v17 = v7;
  v16 = a4;
  v19 = &a5;
  v18 = 0;
  v20 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           (__int64)a3,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}
