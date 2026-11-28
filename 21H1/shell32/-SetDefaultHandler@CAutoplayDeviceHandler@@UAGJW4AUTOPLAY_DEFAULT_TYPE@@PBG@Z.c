/*
 * XREFs of ?SetDefaultHandler@CAutoplayDeviceHandler@@UAGJW4AUTOPLAY_DEFAULT_TYPE@@PBG@Z @ 0x69B50F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG11@Z @ 0x69B535C2 (-_SetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG11@Z.c)
 */

int __stdcall CAutoplayDeviceHandler::SetDefaultHandler(int a1, int a2, int a3)
{
  return _SetDefaultHandler(a2, *(_DWORD *)(a1 + 8), a3, 0);
}
