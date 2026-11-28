/*
 * XREFs of ?IsMiracastSupported@@YG_NXZ @ 0x103D44DD
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UAGJXZ @ 0x103723E0 (-Startup@DevicesCharmProjectionManager@@UAGJXZ.c)
 * Callees:
 *     _QueryMiracastDisplayDeviceSupport@4 @ 0x103D3E64 (_QueryMiracastDisplayDeviceSupport@4.c)
 *     IsMiracastSupportedByWlanStack @ 0x103D4502 (IsMiracastSupportedByWlanStack.c)
 */

bool __stdcall IsMiracastSupported()
{
  _DWORD v1[3]; // [esp+0h] [ebp-Ch] BYREF

  return (QueryMiracastDisplayDeviceSupport(v1) & 0x80000000) == 0 && (unsigned __int8)IsMiracastSupportedByWlanStack();
}
