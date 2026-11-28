/*
 * XREFs of _WPP_SF_L@20 @ 0x103C7179
 * Callers:
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CGJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PAUIImmersiveApplicationArrayService@@PAPAGPAW4_AppUsingCameraVisibility@1@@Z @ 0x103C65E7 (-_GetAppIdAndVisibility@CPrivacyUIController@@CGJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PAUIImmersiv.c)
 *     ?_OnLauncherVisibilityChanged@CPrivacyUIController@@AAEX_N@Z @ 0x103C69D5 (-_OnLauncherVisibilityChanged@CPrivacyUIController@@AAEX_N@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_L(USHORT MessageNumber, int a2, TRACEHANDLE LoggerHandle, char a4)
{
  return _TraceMessage(LoggerHandle, 0x2Bu, &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, MessageNumber, &a4, 4, 0);
}
