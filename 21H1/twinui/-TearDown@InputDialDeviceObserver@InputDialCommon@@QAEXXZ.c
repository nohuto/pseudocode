/*
 * XREFs of ?TearDown@InputDialDeviceObserver@InputDialCommon@@QAEXXZ @ 0x102929EE
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UAGJXZ @ 0x1028E700 (-Close@CInputDialExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 */

void __thiscall InputDialCommon::InputDialDeviceObserver::TearDown(InputDialCommon::InputDialDeviceObserver *this)
{
  if ( *((_DWORD *)this + 1) )
  {
    DevCloseObjectQuery(*((_DWORD *)this + 1));
    *((_DWORD *)this + 1) = 0;
  }
  InputDial::InputDialTraceProvider::Info(
    "internal\\shellcommondesktopbase\\inc\\inputdial\\InputDialCommon.h",
    "na",
    145,
    "InputDialDeviceObserver::TearDown");
}
