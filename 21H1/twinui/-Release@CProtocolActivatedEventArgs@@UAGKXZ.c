/*
 * XREFs of ?Release@CProtocolActivatedEventArgs@@UAGKXZ @ 0x101A6E50
 * Callers:
 *     ?Release@CProtocolActivatedEventArgs@@W7AGKXZ @ 0x10155040 (-Release@CProtocolActivatedEventArgs@@W7AGKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WBA@AGKXZ @ 0x10155050 (-Release@CProtocolActivatedEventArgs@@WBA@AGKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WBI@AGKXZ @ 0x10155060 (-Release@CProtocolActivatedEventArgs@@WBI@AGKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WCA@AGKXZ @ 0x10155070 (-Release@CProtocolActivatedEventArgs@@WCA@AGKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WCI@AGKXZ @ 0x10155080 (-Release@CProtocolActivatedEventArgs@@WCI@AGKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WEA@AGKXZ @ 0x10155090 (-Release@CProtocolActivatedEventArgs@@WEA@AGKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WEE@AGKXZ @ 0x101550A0 (-Release@CProtocolActivatedEventArgs@@WEE@AGKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WEI@AGKXZ @ 0x101550B0 (-Release@CProtocolActivatedEventArgs@@WEI@AGKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WEM@AGKXZ @ 0x101550C0 (-Release@CProtocolActivatedEventArgs@@WEM@AGKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WFA@AGKXZ @ 0x101550D0 (-Release@CProtocolActivatedEventArgs@@WFA@AGKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WJA@AGKXZ @ 0x101550E0 (-Release@CProtocolActivatedEventArgs@@WJA@AGKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WJE@AGKXZ @ 0x101550F0 (-Release@CProtocolActivatedEventArgs@@WJE@AGKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WJI@AGKXZ @ 0x10155100 (-Release@CProtocolActivatedEventArgs@@WJI@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CProtocolActivatedEventArgs::Release(int this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Release(this);
}
