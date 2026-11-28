/*
 * XREFs of ?GetDefaultHandler@CAutoplayDeviceHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PAPAG@Z @ 0x69B4E6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAPAG@Z @ 0x69B52347 (-_GetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG1PAPAG@Z.c)
 */

int __stdcall CAutoplayDeviceHandler::GetDefaultHandler(int a1, int a2, int a3)
{
  return _GetDefaultHandler(a2, *(_DWORD *)(a1 + 8), 0, a3);
}
