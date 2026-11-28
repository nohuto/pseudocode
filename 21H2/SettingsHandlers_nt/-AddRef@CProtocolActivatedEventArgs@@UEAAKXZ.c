/*
 * XREFs of ?AddRef@CProtocolActivatedEventArgs@@UEAAKXZ @ 0x180169F90
 * Callers:
 *     ?AddRef@CProtocolActivatedEventArgs@@WNI@EAAKXZ @ 0x180171790 (-AddRef@CProtocolActivatedEventArgs@@WNI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WCA@EAAKXZ @ 0x180171840 (-AddRef@CProtocolActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WGA@EAAKXZ @ 0x180171900 (-AddRef@CProtocolActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WOA@EAAKXZ @ 0x180171A50 (-AddRef@CProtocolActivatedEventArgs@@WOA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@W7EAAKXZ @ 0x180171AF0 (-AddRef@CProtocolActivatedEventArgs@@W7EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WCI@EAAKXZ @ 0x180171B20 (-AddRef@CProtocolActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WGI@EAAKXZ @ 0x180171B90 (-AddRef@CProtocolActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WBA@EAAKXZ @ 0x180171D90 (-AddRef@CProtocolActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WFA@EAAKXZ @ 0x180171E40 (-AddRef@CProtocolActivatedEventArgs@@WFA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WHA@EAAKXZ @ 0x180171EA0 (-AddRef@CProtocolActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WNA@EAAKXZ @ 0x180171F70 (-AddRef@CProtocolActivatedEventArgs@@WNA@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WBI@EAAKXZ @ 0x180172070 (-AddRef@CProtocolActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?AddRef@CProtocolActivatedEventArgs@@WFI@EAAKXZ @ 0x180172100 (-AddRef@CProtocolActivatedEventArgs@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CProtocolActivatedEventArgs::AddRef(CProtocolActivatedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::AddRef(this);
}
