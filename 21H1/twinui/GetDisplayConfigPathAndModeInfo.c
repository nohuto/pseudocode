/*
 * XREFs of GetDisplayConfigPathAndModeInfo @ 0x103D4241
 * Callers:
 *     PopulateAdapterInfoList @ 0x103D45D3 (PopulateAdapterInfoList.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 */

unsigned int __fastcall GetDisplayConfigPathAndModeInfo(
        UINT32 *a1,
        DISPLAYCONFIG_PATH_INFO **a2,
        UINT32 *a3,
        DISPLAYCONFIG_MODE_INFO **a4)
{
  DISPLAYCONFIG_PATH_INFO *v4; // edi
  DISPLAYCONFIG_MODE_INFO *v5; // ebx
  LONG DisplayConfigBufferSizes; // eax
  unsigned int v7; // esi
  bool v8; // sf
  DISPLAYCONFIG_MODE_INFO *v9; // eax
  LONG v11; // eax
  bool v12; // sf
  UINT32 numModeInfoArrayElements; // [esp+14h] [ebp-8h] BYREF
  UINT32 numPathArrayElements; // [esp+18h] [ebp-4h] BYREF

  v4 = 0;
  v5 = 0;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(0x11u, &numPathArrayElements, &numModeInfoArrayElements);
  v7 = DisplayConfigBufferSizes;
  v8 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
  {
    v7 = (unsigned __int16)DisplayConfigBufferSizes | 0x80070000;
    v8 = 1;
  }
  if ( !v8 )
  {
    v4 = (DISPLAYCONFIG_PATH_INFO *)operator new[](72 * numPathArrayElements);
    if ( v4 && (v9 = (DISPLAYCONFIG_MODE_INFO *)operator new[](numModeInfoArrayElements << 6), (v5 = v9) != 0) )
    {
      v11 = QueryDisplayConfig(0x11u, &numPathArrayElements, v4, &numModeInfoArrayElements, v9, 0);
      v7 = v11;
      v12 = v11 < 0;
      if ( v11 > 0 )
      {
        v7 = (unsigned __int16)v11 | 0x80070000;
        v12 = 1;
      }
      if ( !v12 )
      {
        *a1 = numPathArrayElements;
        *a2 = v4;
        *a3 = numModeInfoArrayElements;
        *a4 = v5;
        return v7;
      }
    }
    else
    {
      v7 = -2147024882;
    }
  }
  operator delete(v4);
  operator delete(v5);
  return v7;
}
