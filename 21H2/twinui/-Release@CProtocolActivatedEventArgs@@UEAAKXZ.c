/*
 * XREFs of ?Release@CProtocolActivatedEventArgs@@UEAAKXZ @ 0x18013B350
 * Callers:
 *     ?Release@CProtocolActivatedEventArgs@@W7EAAKXZ @ 0x1800E8E70 (-Release@CProtocolActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WBA@EAAKXZ @ 0x1800E8E80 (-Release@CProtocolActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WBI@EAAKXZ @ 0x1800E8E90 (-Release@CProtocolActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WCA@EAAKXZ @ 0x1800E8EA0 (-Release@CProtocolActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WCI@EAAKXZ @ 0x1800E8EB0 (-Release@CProtocolActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WFA@EAAKXZ @ 0x1800E8EC0 (-Release@CProtocolActivatedEventArgs@@WFA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WFI@EAAKXZ @ 0x1800E8ED0 (-Release@CProtocolActivatedEventArgs@@WFI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WGA@EAAKXZ @ 0x1800E8EE0 (-Release@CProtocolActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WGI@EAAKXZ @ 0x1800E8EF0 (-Release@CProtocolActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WHA@EAAKXZ @ 0x1800E8F00 (-Release@CProtocolActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WNA@EAAKXZ @ 0x1800E8F10 (-Release@CProtocolActivatedEventArgs@@WNA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WNI@EAAKXZ @ 0x1800E8F20 (-Release@CProtocolActivatedEventArgs@@WNI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WOA@EAAKXZ @ 0x1800E8F30 (-Release@CProtocolActivatedEventArgs@@WOA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CProtocolActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Release(this);
}
