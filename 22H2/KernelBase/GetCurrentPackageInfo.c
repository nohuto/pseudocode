/*
 * XREFs of GetCurrentPackageInfo @ 0x180010410
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentPackageInfo3 @ 0x1800104A0 (GetCurrentPackageInfo3.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wil@@QEAA_NXZ @ 0x180097424 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MRTDynamicPackageFix@@@details@wi.c)
 */

LONG __stdcall GetCurrentPackageInfo(const UINT32 flags, UINT32 *bufferLength, BYTE *buffer, UINT32 *count)
{
  int v6; // esi
  int v7; // ebp
  char IsEnabled; // al
  int v9; // ecx
  int CurrentPackageInfo3; // eax

  v6 = (int)buffer;
  v7 = (int)bufferLength;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MRTDynamicPackageFix>::GetImpl'::`2'::impl);
  v9 = flags;
  if ( IsEnabled )
  {
    v9 = flags | 0x80000;
    if ( (flags & 0x100000) != 0 )
      v9 = flags;
  }
  CurrentPackageInfo3 = GetCurrentPackageInfo3(v9, 0, v7, v6, count);
  return Win32FromResult(CurrentPackageInfo3);
}
