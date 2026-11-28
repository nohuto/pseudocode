/*
 * XREFs of ??1critical_section@wil@@QAE@XZ @ 0x100A1A44
 * Callers:
 *     ??0GamingOverlayExperienceManager@@QAE@XZ @ 0x100FC1FB (--0GamingOverlayExperienceManager@@QAE@XZ.c)
 *     ??0CImmersiveMonitorManager@@QAE@XZ @ 0x10104A61 (--0CImmersiveMonitorManager@@QAE@XZ.c)
 *     ??0EnterpriseChromeServiceProvider@@QAE@XZ @ 0x10104C1E (--0EnterpriseChromeServiceProvider@@QAE@XZ.c)
 *     ??0CImmersiveWindowMessageService@@QAE@XZ @ 0x1010913B (--0CImmersiveWindowMessageService@@QAE@XZ.c)
 *     ??0ModalWindowExperienceManager@@QAE@XZ @ 0x10114AB5 (--0ModalWindowExperienceManager@@QAE@XZ.c)
 *     ??0ComponentUIPlugin@@QAE@XZ @ 0x101EEC65 (--0ComponentUIPlugin@@QAE@XZ.c)
 *     ??0EnterpriseChromeManager@@QAE@XZ @ 0x10239FF2 (--0EnterpriseChromeManager@@QAE@XZ.c)
 *     ??0AppList@GamingAudio@@QAE@XZ @ 0x1026BA5E (--0AppList@GamingAudio@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::critical_section::~critical_section(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
