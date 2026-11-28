/*
 * XREFs of _McTemplateU0zq_EventWriteTransfer@16 @ 0x101C777D
 * Callers:
 *     ??R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0C17 (--R_lambda_4f9313d2456badc36e15a1b9f02e99cc_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z @ 0x101C0D41 (--R_lambda_70fdd6de5e9676ed48497c63ddc595b5_@@QAEJAAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x101C0E94 (--R_lambda_cfb5193140cc7c2e742216d3e494dff8_@@QAEJAAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 *     ??R_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@QAEJAAVCNoResult@Internal@Windows@@@Z @ 0x101C0FE7 (--R_lambda_eeaba1764d6ddada1fbbe8973f21f260_@@QAEJAAVCNoResult@Internal@Windows@@@Z.c)
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z @ 0x102050A0 (-LoadXamlFromDll@TemplateDownloadHelpers@@YGJPBG_N1PAPAG@Z.c)
 *     _lambda_5dfc412b748eb48f277d104398cc7fd5_::operator() @ 0x10206B8C (_lambda_5dfc412b748eb48f277d104398cc7fd5_--operator().c)
 *     ?OnStopBinding@CImageDownloadTask@@UAGJJPBG@Z @ 0x102073F0 (-OnStopBinding@CImageDownloadTask@@UAGJJPBG@Z.c)
 *     ?Start@CImageDownloadTask@@UAGJXZ @ 0x10207A50 (-Start@CImageDownloadTask@@UAGJXZ.c)
 *     ?SetPreferDomain@CConnectedSearchTransport@@QAEJPBG@Z @ 0x10208441 (-SetPreferDomain@CConnectedSearchTransport@@QAEJPBG@Z.c)
 *     ?ChangedSetting@CNotificationsSettingProvider@@UAGJPAUISetting@@@Z @ 0x1035C930 (-ChangedSetting@CNotificationsSettingProvider@@UAGJPAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z @ 0x1035CA40 (-GetSettingsCollection@CNotificationsSettingProvider@@UAGJKPBGPAPAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UAGJKPBGPAH@Z @ 0x1035CC90 (-IsSupported@CNotificationsSettingProvider@@UAGJKPBGPAH@Z.c)
 *     ?AlignDefaultContextWithTileAttributes@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPBW4DEVICE_SCALE_FACTOR@@PBW4TILE_DUI_TEMPLATE@@PBW4TILE_THEME_SELECTOR@@@Z @ 0x103FF07B (-AlignDefaultContextWithTileAttributes@MRTUtils@@YGJPAUIMrtResourceManager@@PBGPBW4DEVICE_SCALE_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0zq_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        const unsigned __int16 *a3,
        char a4)
{
  const wchar_t *v5; // edx
  int v6; // ecx
  _BYTE v8[16]; // [esp+8h] [ebp-34h] BYREF
  const wchar_t *v9; // [esp+18h] [ebp-24h]
  int v10; // [esp+1Ch] [ebp-20h]
  int v11; // [esp+20h] [ebp-1Ch]
  int v12; // [esp+24h] [ebp-18h]
  char *v13; // [esp+28h] [ebp-14h]
  int v14; // [esp+2Ch] [ebp-10h]
  int v15; // [esp+30h] [ebp-Ch]
  int v16; // [esp+34h] [ebp-8h]

  v5 = a3;
  if ( a3 )
    v6 = 2 * wcslen(a3) + 2;
  else
    v6 = 10;
  if ( !a3 )
    v5 = L"NULL";
  v9 = v5;
  v13 = &a4;
  v11 = v6;
  v10 = 0;
  v12 = 0;
  v14 = 0;
  v15 = 4;
  v16 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v6,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
