/*
 * XREFs of ?Release@CDeviceActivatedEventArgs@@UEAAKXZ @ 0x1801697F0
 * Callers:
 *     ?Release@CDeviceActivatedEventArgs@@W7EAAKXZ @ 0x1800EB2E0 (-Release@CDeviceActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ @ 0x1800EB2F0 (-Release@CDeviceActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ @ 0x1800EB300 (-Release@CDeviceActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ @ 0x1800EB310 (-Release@CDeviceActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WIA@EAAKXZ @ 0x1800EB320 (-Release@CDeviceActivatedEventArgs@@WIA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WII@EAAKXZ @ 0x1800EB330 (-Release@CDeviceActivatedEventArgs@@WII@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WJA@EAAKXZ @ 0x1800EB340 (-Release@CDeviceActivatedEventArgs@@WJA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WMA@EAAKXZ @ 0x1800EB350 (-Release@CDeviceActivatedEventArgs@@WMA@EAAKXZ.c)
 *     ?Release@CDeviceActivatedEventArgs@@WMI@EAAKXZ @ 0x1800EB360 (-Release@CDeviceActivatedEventArgs@@WMI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDeviceActivatedEventArgs::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsWithViewIdBase,Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs>::Release(this);
}
