/*
 * XREFs of ?Release@CProtocolActivatedEventArgs@@UEAAKXZ @ 0x1801691A0
 * Callers:
 *     ?Release@CProtocolActivatedEventArgs@@WHA@EAAKXZ @ 0x180170900 (-Release@CProtocolActivatedEventArgs@@WHA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WNA@EAAKXZ @ 0x1801709D0 (-Release@CProtocolActivatedEventArgs@@WNA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WBI@EAAKXZ @ 0x180170A70 (-Release@CProtocolActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WFI@EAAKXZ @ 0x180170B30 (-Release@CProtocolActivatedEventArgs@@WFI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WNI@EAAKXZ @ 0x180170C90 (-Release@CProtocolActivatedEventArgs@@WNI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WCA@EAAKXZ @ 0x180170D50 (-Release@CProtocolActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WGA@EAAKXZ @ 0x180170DC0 (-Release@CProtocolActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WOA@EAAKXZ @ 0x180170F20 (-Release@CProtocolActivatedEventArgs@@WOA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@W7EAAKXZ @ 0x180170FC0 (-Release@CProtocolActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WCI@EAAKXZ @ 0x180171010 (-Release@CProtocolActivatedEventArgs@@WCI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WGI@EAAKXZ @ 0x1801710D0 (-Release@CProtocolActivatedEventArgs@@WGI@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WBA@EAAKXZ @ 0x1801712A0 (-Release@CProtocolActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CProtocolActivatedEventArgs@@WFA@EAAKXZ @ 0x180171330 (-Release@CProtocolActivatedEventArgs@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CProtocolActivatedEventArgs::Release(CProtocolActivatedEventArgs *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IProtocolActivatedEventArgsWithCallerPackageFamilyNameAndData,Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>,CWRLObjectWithGITSite,CActivatedEventArgsWithViewIdBase>::Release(this);
}
