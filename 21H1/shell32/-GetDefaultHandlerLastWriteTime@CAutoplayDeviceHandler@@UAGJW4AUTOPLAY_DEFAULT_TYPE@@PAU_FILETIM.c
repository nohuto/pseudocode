/*
 * XREFs of ?GetDefaultHandlerLastWriteTime@CAutoplayDeviceHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PAU_FILETIME@@PAPAG@Z @ 0x69B4E710
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultHandlerLastWriteTime@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAU_FILETIME@@PAPAG@Z @ 0x69B52412 (-_GetDefaultHandlerLastWriteTime@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAU_FILETIME@@PAPAG@Z.c)
 */

int __stdcall CAutoplayDeviceHandler::GetDefaultHandlerLastWriteTime(int a1, int a2, int a3, int a4)
{
  return _GetDefaultHandlerLastWriteTime(a2, *(_DWORD *)(a1 + 8), 0, a3, a4);
}
