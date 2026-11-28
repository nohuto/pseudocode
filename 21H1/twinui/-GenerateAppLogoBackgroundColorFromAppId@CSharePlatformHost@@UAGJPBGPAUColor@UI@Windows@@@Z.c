/*
 * XREFs of ?GenerateAppLogoBackgroundColorFromAppId@CSharePlatformHost@@UAGJPBGPAUColor@UI@Windows@@@Z @ 0x10367480
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?GenerateAppLogoBackgroundColorFromAppId@@YGJPBGPAUColor@UI@Windows@@@Z @ 0x1036A6C3 (-GenerateAppLogoBackgroundColorFromAppId@@YGJPBGPAUColor@UI@Windows@@@Z.c)
 */

int __thiscall CSharePlatformHost::GenerateAppLogoBackgroundColorFromAppId(
        void *ecx0,
        CSharePlatformHost *this,
        const unsigned __int16 *a3,
        struct Windows::UI::Color *a4)
{
  int AppLogoBackgroundColorFromAppId; // eax
  int v5; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-20h]
  struct Windows::UI::Color *v8; // [esp+4h] [ebp-1Ch]
  _BYTE v9[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)SharingManager_RetrieveLogoBackgroundColor_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  AppLogoBackgroundColorFromAppId = GenerateAppLogoBackgroundColorFromAppId(v7, v8);
  v5 = AppLogoBackgroundColorFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)SharingManager_RetrieveLogoBackgroundColor_Stop,
      AppLogoBackgroundColorFromAppId);
  return v5;
}
