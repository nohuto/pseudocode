/*
 * XREFs of ??0CObjectWithThreadUseDetection@@QAE@W4ApartmentCheckEnum@@@Z @ 0x10104CA3
 * Callers:
 *     ??0CImmersiveMonitorManager@@QAE@XZ @ 0x10104A61 (--0CImmersiveMonitorManager@@QAE@XZ.c)
 *     ??0CAppCrusher@@QAE@XZ @ 0x10104B97 (--0CAppCrusher@@QAE@XZ.c)
 *     ??0EnterpriseChromeServiceProvider@@QAE@XZ @ 0x10104C1E (--0EnterpriseChromeServiceProvider@@QAE@XZ.c)
 *     ??0CImmersiveWindowMessageService@@QAE@XZ @ 0x1010913B (--0CImmersiveWindowMessageService@@QAE@XZ.c)
 *     ??0EnterpriseChromeManager@@QAE@XZ @ 0x10239FF2 (--0EnterpriseChromeManager@@QAE@XZ.c)
 *     ??0WinRTInAppBackHandler@@QAE@XZ @ 0x103842D1 (--0WinRTInAppBackHandler@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

_RTL_CRITICAL_SECTION *__thiscall CObjectWithThreadUseDetection::CObjectWithThreadUseDetection(
        _RTL_CRITICAL_SECTION *this,
        int a2)
{
  LODWORD(this->SpinCount) = -2;
  HIDWORD(this->SpinCount) = a2;
  InitializeCriticalSection(this);
  return this;
}
