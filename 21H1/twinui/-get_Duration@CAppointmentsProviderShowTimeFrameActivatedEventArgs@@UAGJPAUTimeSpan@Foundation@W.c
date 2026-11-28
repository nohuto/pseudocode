/*
 * XREFs of ?get_Duration@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UAGJPAUTimeSpan@Foundation@Windows@@@Z @ 0x100D1230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::get_Duration(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        struct Windows::Foundation::TimeSpan *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 6);
  *((_DWORD *)a2 + 1) = *((_DWORD *)this + 7);
  return 0;
}
