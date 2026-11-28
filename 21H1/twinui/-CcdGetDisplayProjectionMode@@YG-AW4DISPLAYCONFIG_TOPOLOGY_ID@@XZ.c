/*
 * XREFs of ?CcdGetDisplayProjectionMode@@YG?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x1011BE16
 * Callers:
 *     ?_ComputeScreenMode@CProjectionManager@@AAE?AW4ScreenMode@1@XZ @ 0x1011BD72 (-_ComputeScreenMode@CProjectionManager@@AAE-AW4ScreenMode@1@XZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@IPAUDeviceDisplayItem@@@Z @ 0x104041C1 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEven.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

enum DISPLAYCONFIG_TOPOLOGY_ID __stdcall CcdGetDisplayProjectionMode()
{
  enum DISPLAYCONFIG_TOPOLOGY_ID result; // eax
  LONG v1; // edi
  DISPLAYCONFIG_PATH_INFO *v2; // ebx
  DISPLAYCONFIG_MODE_INFO *v3; // esi
  int v4; // [esp+Ch] [ebp-10h]
  UINT32 numPathArrayElements; // [esp+10h] [ebp-Ch] BYREF
  UINT32 numModeInfoArrayElements; // [esp+14h] [ebp-8h] BYREF
  DISPLAYCONFIG_TOPOLOGY_ID currentTopologyId; // [esp+18h] [ebp-4h] BYREF

  result = DISPLAYCONFIG_TOPOLOGY_FORCE_UINT32;
  v4 = 0;
  currentTopologyId = DISPLAYCONFIG_TOPOLOGY_FORCE_UINT32;
  v1 = 87;
  while ( v1 )
  {
    if ( GetDisplayConfigBufferSizes(4u, &numPathArrayElements, &numModeInfoArrayElements) )
      return -1;
    v2 = 0;
    v3 = 0;
    if ( numPathArrayElements )
      v2 = (DISPLAYCONFIG_PATH_INFO *)operator new(
                                        (72 * (unsigned __int64)numPathArrayElements) >> 32 != 0
                                      ? -1
                                      : 72 * numPathArrayElements,
                                        (const struct std::nothrow_t *)std::nothrow);
    if ( numModeInfoArrayElements )
      v3 = (DISPLAYCONFIG_MODE_INFO *)operator new(
                                        (unsigned __int64)numModeInfoArrayElements >> 26 != 0
                                      ? -1
                                      : numModeInfoArrayElements << 6,
                                        (const struct std::nothrow_t *)std::nothrow);
    v1 = QueryDisplayConfig(4u, &numPathArrayElements, v2, &numModeInfoArrayElements, v3, &currentTopologyId);
    if ( v2 )
      operator delete(v2);
    if ( v3 )
      operator delete(v3);
    if ( v1 )
    {
      result = DISPLAYCONFIG_TOPOLOGY_FORCE_UINT32;
      currentTopologyId = DISPLAYCONFIG_TOPOLOGY_FORCE_UINT32;
    }
    else
    {
      result = currentTopologyId;
    }
    if ( (unsigned int)++v4 >= 3 )
      return result;
  }
  return result;
}
