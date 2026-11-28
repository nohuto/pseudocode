/*
 * XREFs of ?IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180186A2C
 * Callers:
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800A3B24 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180161ADC (-ApplyCtaRegionTimerSettings@AsimovUploadQueue@Diagnostics@Microsoft@@CAXAEAUConfig@ConditionalT.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800C8860 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

char __fastcall Microsoft::Diagnostics::SystemStateManager::IsCtaRegionPolicyActive(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  _QWORD *v2; // rcx
  char v3; // bl
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v5,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 680));
  v2 = (_QWORD *)((char *)this + 760);
  if ( *((_QWORD *)this + 98) >= 8uLL )
    v2 = (_QWORD *)*v2;
  v3 = std::_Traits_equal<std::char_traits<wchar_t>>(
         (__int64)v2,
         *((_QWORD *)this + 97),
         Microsoft::Diagnostics::SystemStateManager::k_ctaRegionPolicyCode,
         2LL);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  return v3;
}
