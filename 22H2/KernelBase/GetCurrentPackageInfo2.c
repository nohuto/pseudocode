/*
 * XREFs of GetCurrentPackageInfo2 @ 0x18007F1E0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentPackageInfo3 @ 0x1800104A0 (GetCurrentPackageInfo3.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@QEAA_NXZ @ 0x180097424 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wi.c)
 */

__int64 __fastcall GetCurrentPackageInfo2(unsigned int a1, int a2, unsigned int *a3, void *a4, unsigned int *a5)
{
  char IsEnabled; // al
  unsigned int v10; // ecx
  unsigned int CurrentPackageInfo3; // eax

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::GetImpl'::`2'::impl);
  v10 = a1;
  if ( IsEnabled )
  {
    v10 = a1 | 0x80000;
    if ( (a1 & 0x100000) != 0 )
      v10 = a1;
  }
  CurrentPackageInfo3 = GetCurrentPackageInfo3(v10, a2, a3, a4, a5);
  return Win32FromResult(CurrentPackageInfo3);
}
