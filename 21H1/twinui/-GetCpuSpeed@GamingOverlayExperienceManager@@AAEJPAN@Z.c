/*
 * XREFs of ?GetCpuSpeed@GamingOverlayExperienceManager@@AAEJPAN@Z @ 0x1026DFE7
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ @ 0x10272415 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QAEXI@Z @ 0x10277F84 (-resize@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@std.c)
 */

int __userpurge GamingOverlayExperienceManager::GetCpuSpeed@<eax>(
        const char *a1@<ebx>,
        unsigned int a2@<edi>,
        double *a3)
{
  unsigned int dwActiveProcessorMask_high; // edi
  void *v6; // eax
  void *v7; // ebx
  unsigned int v8; // edx
  unsigned int *v9; // ecx
  int v10; // edi
  double v11; // st6
  double v12; // st7
  unsigned int v15; // [esp+0h] [ebp-44h]
  _SYSTEM_INFO SystemInfo; // [esp+4h] [ebp-40h] BYREF
  int v17; // [esp+2Ch] [ebp-18h]
  int v18; // [esp+30h] [ebp-14h]
  double v19; // [esp+34h] [ebp-10h]
  double v20; // [esp+3Ch] [ebp-8h]
  int retaddr; // [esp+48h] [ebp+4h]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      1700,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)0x80004003,
      v15,
      (const char *)SystemInfo.dwOemId,
      SystemInfo.dwPageSize);
    return -2147467261;
  }
  *a3 = 0.0;
  GetSystemInfo(&SystemInfo);
  dwActiveProcessorMask_high = HIDWORD(SystemInfo.dwActiveProcessorMask);
  HIDWORD(v19) = HIDWORD(SystemInfo.dwActiveProcessorMask);
  if ( HIDWORD(SystemInfo.dwActiveProcessorMask) )
  {
    *(_DWORD *)&SystemInfo.wProcessorLevel = 0;
    v17 = 0;
    v18 = 0;
    std::vector<_PROCESSOR_POWER_INFORMATION>::resize(HIDWORD(SystemInfo.dwActiveProcessorMask));
    HIDWORD(v20) = 24;
    v6 = (void *)CallNtPowerInformation(
                   ProcessorInformation,
                   0,
                   0,
                   *(PVOID *)&SystemInfo.wProcessorLevel,
                   24 * ((v17 - *(_DWORD *)&SystemInfo.wProcessorLevel) / 24));
    v7 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1714,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v6,
        a2,
        a1,
        v15);
      std::vector<NotesManager::PendingViewInfo>::_Tidy((int)&SystemInfo.wProcessorLevel);
      return (int)v7;
    }
    if ( dwActiveProcessorMask_high )
    {
      v8 = dwActiveProcessorMask_high;
      v9 = (unsigned int *)(*(_DWORD *)&SystemInfo.wProcessorLevel + 8);
      v10 = HIDWORD(v20);
      do
      {
        v20 = (double)*v9;
        v9 = (unsigned int *)((char *)v9 + v10);
        v11 = v20 / 1000.0 + *a3;
        *a3 = v11;
        --v8;
      }
      while ( v8 );
      dwActiveProcessorMask_high = HIDWORD(v19);
      v12 = v11;
    }
    else
    {
      v12 = *a3;
    }
    v19 = (double)dwActiveProcessorMask_high;
    *a3 = v12 / v19;
    std::vector<NotesManager::PendingViewInfo>::_Tidy((int)&SystemInfo.wProcessorLevel);
  }
  return 0;
}
