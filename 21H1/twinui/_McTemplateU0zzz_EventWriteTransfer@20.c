/*
 * XREFs of _McTemplateU0zzz_EventWriteTransfer@20 @ 0x10210827
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1020F74F (-_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x1020FFC4 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z @ 0x102100FE (-_FlushLayoutQueueToXml@CUploadQueueManager@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __stdcall McTemplateU0zzz_EventWriteTransfer(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const wchar_t *v3; // edx
  int v4; // esi
  unsigned int v5; // ecx
  const wchar_t *v6; // edx
  int v7; // ecx
  const wchar_t *v8; // edx
  _BYTE v10[16]; // [esp+Ch] [ebp-44h] BYREF
  const wchar_t *v11; // [esp+1Ch] [ebp-34h]
  int v12; // [esp+20h] [ebp-30h]
  unsigned int v13; // [esp+24h] [ebp-2Ch]
  int v14; // [esp+28h] [ebp-28h]
  const wchar_t *v15; // [esp+2Ch] [ebp-24h]
  int v16; // [esp+30h] [ebp-20h]
  int v17; // [esp+34h] [ebp-1Ch]
  int v18; // [esp+38h] [ebp-18h]
  const wchar_t *v19; // [esp+3Ch] [ebp-14h]
  int v20; // [esp+40h] [ebp-10h]
  int v21; // [esp+44h] [ebp-Ch]
  int v22; // [esp+48h] [ebp-8h]

  v3 = a1;
  v4 = 10;
  if ( a1 )
    v5 = 2 * wcslen(a1) + 2;
  else
    v5 = 10;
  if ( !a1 )
    v3 = L"NULL";
  v11 = v3;
  v6 = a2;
  v12 = 0;
  v13 = v5;
  v14 = 0;
  if ( a2 )
    v7 = 2 * wcslen(a2) + 2;
  else
    v7 = 10;
  if ( !a2 )
    v6 = L"NULL";
  v15 = v6;
  v8 = a3;
  v16 = 0;
  v17 = v7;
  v18 = 0;
  if ( a3 )
  {
    v7 = wcslen(a3);
    v4 = 2 * v7 + 2;
  }
  else
  {
    v8 = L"NULL";
  }
  v19 = v8;
  v20 = 0;
  v21 = v4;
  v22 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           (const EVENT_DESCRIPTOR *)&ConnectedSearch_UploadEventDequeued,
           v7,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
