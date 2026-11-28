/*
 * XREFs of ?get_TimeToShow@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UAGJPAUDateTime@Foundation@Windows@@@Z @ 0x100D1290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::get_TimeToShow(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        struct Windows::Foundation::DateTime *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 4);
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 5);
  return 0;
}
