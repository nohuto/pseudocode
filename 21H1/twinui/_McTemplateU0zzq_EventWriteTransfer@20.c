/*
 * XREFs of _McTemplateU0zzq_EventWriteTransfer@20 @ 0x101FFADF
 * Callers:
 *     _lambda_021b2ca5f63fb74bc4a14e22f38bfe20_::operator() @ 0x101F5336 (_lambda_021b2ca5f63fb74bc4a14e22f38bfe20_--operator().c)
 *     _lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::operator() @ 0x101F5511 (_lambda_0fa5c6533db4df2229a12c4cd5d5dda3_--operator().c)
 *     _lambda_2d4406fb6b065839b3af750f14e33e38_::operator() @ 0x101F570D (_lambda_2d4406fb6b065839b3af750f14e33e38_--operator().c)
 *     _lambda_2e45f9bb8f94159739e58b41d142eedb_::operator() @ 0x101F59D6 (_lambda_2e45f9bb8f94159739e58b41d142eedb_--operator().c)
 *     _lambda_53d79c9303a76f9993d986341dcbb65b_::operator() @ 0x101F6026 (_lambda_53d79c9303a76f9993d986341dcbb65b_--operator().c)
 *     _lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_::operator() @ 0x101F6A52 (_lambda_eaea6a3f83f27a4ae7fece5a94ce7dfe_--operator().c)
 *     _lambda_fe3bc93819beaee06460d10a2504a6db_::operator() @ 0x101F6DB2 (_lambda_fe3bc93819beaee06460d10a2504a6db_--operator().c)
 *     ?PerformDownload@CTemplateDownloadTask@@QAEJPAPAUIStream@@@Z @ 0x102055C1 (-PerformDownload@CTemplateDownloadTask@@QAEJPAPAUIStream@@@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9 (-_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D (-_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0zzq_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char a5)
{
  const wchar_t *v6; // edx
  unsigned int v7; // esi
  unsigned int v8; // ecx
  const wchar_t *v9; // edx
  _BYTE v11[16]; // [esp+10h] [ebp-44h] BYREF
  const wchar_t *v12; // [esp+20h] [ebp-34h]
  int v13; // [esp+24h] [ebp-30h]
  unsigned int v14; // [esp+28h] [ebp-2Ch]
  int v15; // [esp+2Ch] [ebp-28h]
  const wchar_t *v16; // [esp+30h] [ebp-24h]
  int v17; // [esp+34h] [ebp-20h]
  unsigned int v18; // [esp+38h] [ebp-1Ch]
  int v19; // [esp+3Ch] [ebp-18h]
  char *v20; // [esp+40h] [ebp-14h]
  int v21; // [esp+44h] [ebp-10h]
  int v22; // [esp+48h] [ebp-Ch]
  int v23; // [esp+4Ch] [ebp-8h]

  v6 = a3;
  v7 = 10;
  if ( a3 )
    v8 = 2 * wcslen(a3) + 2;
  else
    v8 = 10;
  if ( !a3 )
    v6 = L"NULL";
  v12 = v6;
  v9 = a4;
  v13 = 0;
  v14 = v8;
  v15 = 0;
  if ( a4 )
    v7 = 2 * wcslen(a4) + 2;
  else
    v9 = L"NULL";
  v16 = v9;
  v20 = &a5;
  v22 = 4;
  v17 = 0;
  v18 = v7;
  v19 = 0;
  v21 = 0;
  v23 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           4,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v11);
}
