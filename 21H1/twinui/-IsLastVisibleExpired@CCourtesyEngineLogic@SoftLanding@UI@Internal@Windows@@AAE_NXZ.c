/*
 * XREFs of ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAE_NXZ @ 0x103A2AC2
 * Callers:
 *     ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UAG?AW4CourtesyEngineState@2345@XZ @ 0x103A29D0 (-GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UAG-AW4CourtesyEngineState@2345@.c)
 * Callees:
 *     ??$CourtesyEngineVisibleItemTimeout@AAJ@SoftLandingTelemetry@@SGXAAJ@Z @ 0x103A273D (--$CourtesyEngineVisibleItemTimeout@AAJ@SoftLandingTelemetry@@SGXAAJ@Z.c)
 */

char __thiscall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::IsLastVisibleExpired(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  int v2; // ecx
  int v3; // eax
  int v4; // ecx
  bool v5; // cf
  char v6; // bl
  FILETIME FileTime2; // [esp+8h] [ebp-10h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+10h] [ebp-8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *((_DWORD *)this + 16);
  FileTime2 = SystemTimeAsFileTime;
  v3 = *((_DWORD *)this + 10);
  v4 = *((_DWORD *)this + 11) + v2;
  v5 = __CFADD__(*((_DWORD *)this + 15), v3);
  v6 = 0;
  SystemTimeAsFileTime.dwLowDateTime = *((_DWORD *)this + 15) + v3;
  SystemTimeAsFileTime.dwHighDateTime = v5 + v4;
  if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) <= 0 )
  {
    v6 = 1;
    SoftLandingTelemetry::CourtesyEngineVisibleItemTimeout<long &>((int *)this + 12);
  }
  return v6;
}
