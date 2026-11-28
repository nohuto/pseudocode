/*
 * XREFs of ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400380D4
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000B520 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14000B6B0 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     EasEngineUninitialize @ 0x140030500 (EasEngineUninitialize.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x140099AD0 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x140099CB0 (-ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ.c)
 *     DeleteLockoutCounters @ 0x140099E4C (DeleteLockoutCounters.c)
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x14009A1B4 (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     GetLockoutCounter @ 0x14009A294 (GetLockoutCounter.c)
 *     GetUserStateKeyName @ 0x14009A42C (GetUserStateKeyName.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14009A7D4 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x14009AD90 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 *     SetLockoutCounter @ 0x14009B078 (SetLockoutCounter.c)
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x14009B348 (-UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z.c)
 *     ?ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z @ 0x14009B5C8 (-ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z.c)
 *     ?_Initialize@InProcEncryptHandle@@EEAAJXZ @ 0x14009BE00 (-_Initialize@InProcEncryptHandle@@EEAAJXZ.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x14009BFCC (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 *     ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x14009C084 (-_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z.c)
 *     ?DeleteRegPath@@YAKXZ @ 0x14009C1FC (-DeleteRegPath@@YAKXZ.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x14009C32C (-ReadFromRegistry@@YAKQEAG@Z.c)
 *     ?SQMBitLockerIfNeeded@@YAXXZ @ 0x14009C430 (-SQMBitLockerIfNeeded@@YAXXZ.c)
 *     ?ValidateSigning@@YAKPEBGH@Z @ 0x14009C5EC (-ValidateSigning@@YAKPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140038A60 (__security_check_cookie.c)
 *     memset_0 @ 0x140047636 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1400670EC (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 */

void DbgPrintfW(unsigned int a1, const unsigned __int16 *a2, ...)
{
  unsigned __int16 v4[512]; // [rsp+20h] [rbp-428h] BYREF
  va_list va; // [rsp+460h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( g_pFnLog )
  {
    memset_0(v4, 0, sizeof(v4));
    if ( StringCchVPrintfW(v4, 0x200uLL, a2, va) >= 0 )
    {
      if ( g_pFnLog )
        g_pFnLog(a1, v4);
    }
  }
}
