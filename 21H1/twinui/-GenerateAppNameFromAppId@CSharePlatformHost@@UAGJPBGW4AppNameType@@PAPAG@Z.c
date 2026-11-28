/*
 * XREFs of ?GenerateAppNameFromAppId@CSharePlatformHost@@UAGJPBGW4AppNameType@@PAPAG@Z @ 0x10367560
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?GenerateAppNameFromAppId@@YGJPBGW4AppNameType@@PAPAG@Z @ 0x1036A8D6 (-GenerateAppNameFromAppId@@YGJPBGW4AppNameType@@PAPAG@Z.c)
 */

int __thiscall CSharePlatformHost::GenerateAppNameFromAppId(void *this, int a2, int a3, int a4, int a5)
{
  int AppNameFromAppId; // eax
  int v6; // esi
  char v8[16]; // [esp+Ch] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)SharingManager_RetrieveSourceAppName_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  AppNameFromAppId = GenerateAppNameFromAppId(a3, a4, a5);
  v6 = AppNameFromAppId;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)SharingManager_RetrieveSourceAppName_Stop,
      AppNameFromAppId);
  return v6;
}
