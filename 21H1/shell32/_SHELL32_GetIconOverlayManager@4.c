/*
 * XREFs of _SHELL32_GetIconOverlayManager@4 @ 0x6996B120
 * Callers:
 *     <none>
 * Callees:
 *     __GetIconOverlayManagerImpl@8 @ 0x69901975 (__GetIconOverlayManagerImpl@8.c)
 */

int __stdcall SHELL32_GetIconOverlayManager(_DWORD *a1)
{
  return _GetIconOverlayManagerImpl(1, a1);
}
