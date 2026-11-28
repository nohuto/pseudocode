/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x101C9B07
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AAPBGAAPBG@Details@WRL@Microsoft@@YGJPAPAVCDeviceActivatedEventArgs@@AAPBG1@Z @ 0x101C90D1 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AAPBGAAPBG@Details@WRL@Microsoft@@YGJPAPAVCD.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsWithViewIdBase@@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101C95B0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActiv_ea_101C95B0.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::InternalAddRef(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 37;
  for ( i = *((_DWORD *)this + 37); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = _InterlockedCompareExchange(v1, i + 1, i);
    if ( v3 == i )
      return i + 1;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((volatile signed __int32 *)(2 * i + 12));
}
