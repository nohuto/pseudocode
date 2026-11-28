/*
 * XREFs of RssControlSetGlobalConfig @ 0x1C0233C40
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C0049AAC (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FBC64 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0144FE0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssQueueUpdateAllAdapters @ 0x1C0257A6C (RssQueueUpdateAllAdapters.c)
 */

void __fastcall RssControlSetGlobalConfig(char a1)
{
  int v1; // r9d
  int v2; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v3[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  if ( RssGloballyEnabled != a1 )
  {
    RssGloballyEnabled = a1;
    if ( (unsigned int)dword_1C01FED90 > 5 && tlgKeywordOn((__int64)&dword_1C01FED90, 0x200000000000LL) )
    {
      v6 = 0;
      v4 = &v2;
      v2 = v1;
      v5 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C01FED90,
        (unsigned __int8 *)dword_1C01CF56C,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v3);
    }
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA6 & 0x40) != 0 )
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_CONFIGURATION_CHANGE,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        0,
        -20 - (RssGloballyEnabled != 0));
    if ( RssPagesLocked )
      RssQueueUpdateAllAdapters();
  }
}
