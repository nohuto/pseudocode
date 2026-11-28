/*
 * XREFs of ?MTCUIButtonPressedEvent_@MTCUITelemetry@@QAEXH@Z @ 0x103C43C8
 * Callers:
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SGX$$QAW4Telemetry_MTCUIButtons@0@@Z @ 0x103C3B5D (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SGX$$QAW4Te.c)
 * Callees:
 *     <none>
 */

void __thiscall MTCUITelemetry::MTCUIButtonPressedEvent_(MTCUITelemetry *this, int a2)
{
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        ++*((_DWORD *)this + 4);
        break;
      case 2:
        ++*((_DWORD *)this + 5);
        break;
      case 3:
        ++*((_DWORD *)this + 7);
        break;
      case 4:
        ++*((_DWORD *)this + 8);
        break;
    }
  }
  else
  {
    ++*((_DWORD *)this + 6);
  }
}
