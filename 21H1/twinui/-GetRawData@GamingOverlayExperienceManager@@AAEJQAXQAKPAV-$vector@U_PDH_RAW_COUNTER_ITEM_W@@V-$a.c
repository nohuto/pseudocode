/*
 * XREFs of ?GetRawData@GamingOverlayExperienceManager@@AAEJQAXQAKPAV?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@@Z @ 0x1026FD9F
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?resize@?$vector@U_PDH_RAW_COUNTER_ITEM_W@@V?$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QAEXI@Z @ 0x10277EF5 (-resize@-$vector@U_PDH_RAW_COUNTER_ITEM_W@@V-$allocator@U_PDH_RAW_COUNTER_ITEM_W@@@std@@@std@@QA.c)
 */

int __stdcall GamingOverlayExperienceManager::GetRawData(PDH_HCOUNTER hCounter, LPDWORD lpdwItemCount, int a3)
{
  PPDH_RAW_COUNTER_ITEM_W v3; // ecx
  int v4; // eax
  int result; // eax
  DWORD dwBufferSize; // [esp+8h] [ebp-4h] BYREF

  v3 = *(PPDH_RAW_COUNTER_ITEM_W *)a3;
  v4 = (*(_DWORD *)(a3 + 4) - *(_DWORD *)a3) / 48;
  dwBufferSize = 0;
  if ( v4 )
    *(_DWORD *)(a3 + 4) = v3;
  result = PdhGetRawCounterArrayW(hCounter, &dwBufferSize, lpdwItemCount, 0);
  if ( result == -2147481646 )
  {
    std::vector<_PDH_RAW_COUNTER_ITEM_W>::resize(dwBufferSize);
    return PdhGetRawCounterArrayW(hCounter, &dwBufferSize, lpdwItemCount, *(PPDH_RAW_COUNTER_ITEM_W *)a3);
  }
  return result;
}
