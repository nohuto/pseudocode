/*
 * XREFs of _McTemplateU0zz_EventWriteTransfer@16 @ 0x101D435B
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 *     ?PerformDownload@CTemplateDownloadTask@@QAEJPAPAUIStream@@@Z @ 0x102055C1 (-PerformDownload@CTemplateDownloadTask@@QAEJPAPAUIStream@@@Z.c)
 *     ?_ScheduleSync@CNotificationsSettingProvider@@AAEJPBG@Z @ 0x1035CE1E (-_ScheduleSync@CNotificationsSettingProvider@@AAEJPBG@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x10365745 (-GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365ACE (-GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

ULONG __fastcall McTemplateU0zz_EventWriteTransfer(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const wchar_t *v5; // edx
  int v6; // esi
  int v7; // ecx
  const wchar_t *v8; // edx
  _BYTE v10[16]; // [esp+10h] [ebp-34h] BYREF
  const wchar_t *v11; // [esp+20h] [ebp-24h]
  int v12; // [esp+24h] [ebp-20h]
  int v13; // [esp+28h] [ebp-1Ch]
  int v14; // [esp+2Ch] [ebp-18h]
  const wchar_t *v15; // [esp+30h] [ebp-14h]
  int v16; // [esp+34h] [ebp-10h]
  int v17; // [esp+38h] [ebp-Ch]
  int v18; // [esp+3Ch] [ebp-8h]

  v5 = a3;
  v6 = 10;
  if ( a3 )
    v7 = 2 * wcslen(a3) + 2;
  else
    v7 = 10;
  if ( !a3 )
    v5 = L"NULL";
  v11 = v5;
  v8 = a4;
  v12 = 0;
  v13 = v7;
  v14 = 0;
  if ( a4 )
  {
    v7 = wcslen(a4);
    v6 = 2 * v7 + 2;
  }
  else
  {
    v8 = L"NULL";
  }
  v15 = v8;
  v16 = 0;
  v17 = v6;
  v18 = 0;
  return McGenEventWrite_EventWriteTransfer(
           (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v7,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
