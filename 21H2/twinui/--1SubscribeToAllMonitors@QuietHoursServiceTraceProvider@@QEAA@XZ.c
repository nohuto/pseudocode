/*
 * XREFs of ??1SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x180062738
 * Callers:
 *     ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ @ 0x18006259C (-SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800627E0 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 */

void __fastcall QuietHoursServiceTraceProvider::SubscribeToAllMonitors::~SubscribeToAllMonitors(
        QuietHoursServiceTraceProvider::SubscribeToAllMonitors *this)
{
  *(_QWORD *)this = &QuietHoursServiceTraceProvider::SubscribeToAllMonitors::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
