/*
 * XREFs of ?GetRegValue@@YAXPEBG0KPEAK@Z @ 0x18007C81C
 * Callers:
 *     ?RuntimeClassInitialize@COverrideScaling@@QEAAJXZ @ 0x18007C74C (-RuntimeClassInitialize@COverrideScaling@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031740 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall GetRegValue(const unsigned __int16 *a1, const WCHAR *a2, unsigned int a3, unsigned int *a4)
{
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\OverrideScaling",
         a2,
         a4) < 0 )
    *a4 = a3;
}
