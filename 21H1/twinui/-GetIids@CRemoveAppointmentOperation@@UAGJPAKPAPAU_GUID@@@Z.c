/*
 * XREFs of ?GetIids@CRemoveAppointmentOperation@@UAGJPAKPAPAU_GUID@@@Z @ 0x101C31B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@123@PAKPAPAU_GUID@@@Z @ 0x101BE65D (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRe.c)
 */

int __thiscall CRemoveAppointmentOperation::GetIids(
        void *ecx0,
        CRemoveAppointmentOperation *this,
        unsigned int *a3,
        struct _GUID **a4)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::FtmBase>>(
           (int)ecx0,
           a3,
           a4);
}
