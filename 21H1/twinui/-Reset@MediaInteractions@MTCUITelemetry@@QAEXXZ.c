/*
 * XREFs of ?Reset@MediaInteractions@MTCUITelemetry@@QAEXXZ @ 0x103C4806
 * Callers:
 *     ??$MTCUIShown@AAK@MTCUITelemetry@@SGXAAK@Z @ 0x103C3BCE (--$MTCUIShown@AAK@MTCUITelemetry@@SGXAAK@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall MTCUITelemetry::MediaInteractions::Reset(MTCUITelemetry::MediaInteractions *this)
{
  ULONGLONG TickCount64; // rax

  TickCount64 = GetTickCount64();
  *((_DWORD *)this + 16) = -1;
  *((_QWORD *)this + 9) = TickCount64;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
}
