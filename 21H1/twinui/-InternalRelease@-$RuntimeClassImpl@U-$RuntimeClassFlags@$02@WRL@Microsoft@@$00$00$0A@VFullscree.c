/*
 * XREFs of ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101136F3
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101136D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExpe.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@678@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101BA490 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActi_ea_101BA490.c)
 * Callees:
 *     <none>
 */

unsigned int __cdecl Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>::InternalRelease(
        Microsoft::WRL::Details *a1,
        volatile int *a2)
{
  int v2; // ecx
  volatile signed __int32 *v3; // edi
  signed __int32 i; // ecx
  signed __int32 v5; // eax

  v3 = (volatile signed __int32 *)(v2 + 172);
  for ( i = *(_DWORD *)(v2 + 172); i >= 0; i = v5 )
  {
    if ( i == 0x7FFFFFFF )
      return 2147483646;
    v5 = _InterlockedCompareExchange(v3, i - 1, i);
    if ( v5 == i )
      return i - 1;
  }
  return Microsoft::WRL::Details::SafeUnknownDecrementReference(a1, a2);
}
