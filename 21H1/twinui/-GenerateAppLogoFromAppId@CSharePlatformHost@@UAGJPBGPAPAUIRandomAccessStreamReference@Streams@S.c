/*
 * XREFs of ?GenerateAppLogoFromAppId@CSharePlatformHost@@UAGJPBGPAPAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x103674F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?GenerateAppLogoFromAppId@@YGJPBGPAPAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1036A74A (-GenerateAppLogoFromAppId@@YGJPBGPAPAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z.c)
 */

int __thiscall CSharePlatformHost::GenerateAppLogoFromAppId(
        void *ecx0,
        CSharePlatformHost *this,
        const unsigned __int16 *a3,
        struct Windows::Storage::Streams::IRandomAccessStreamReference **a4)
{
  int AppLogoFromAppId; // eax
  int v5; // esi
  const unsigned __int16 *v7; // [esp+0h] [ebp-20h]
  struct Windows::Storage::Streams::IRandomAccessStreamReference **v8; // [esp+4h] [ebp-1Ch]
  _BYTE v9[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)SharingManager_RetrieveSquare30x30Logo_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  AppLogoFromAppId = GenerateAppLogoFromAppId(v7, v8);
  v5 = AppLogoFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)SharingManager_RetrieveSquare30x30Logo_Stop,
      AppLogoFromAppId);
  return v5;
}
