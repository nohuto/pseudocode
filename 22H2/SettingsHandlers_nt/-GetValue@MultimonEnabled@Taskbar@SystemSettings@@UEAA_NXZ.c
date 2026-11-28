/*
 * XREFs of ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180173840
 * Callers:
 *     ?get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801739C0 (-get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180176130 (-get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180176800 (-GetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801768B0 (-GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x180176AE4 (-EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801C350C (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::Taskbar::MultimonEnabled::GetValue(SystemSettings::Taskbar::MultimonEnabled *this)
{
  int v1; // ebx
  const CHAR *v2; // rdx

  v1 = 0;
  if ( GetSystemMetrics(80) > 1 )
  {
    if ( SHWindowsPolicy(&POLID_TaskbarNoMultimon, v2)
      || (v1 = 2,
          (unsigned int)SHRegGetUSDWORDW(
                          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                          L"MMTaskbarEnabled") != 1) )
    {
      v1 = 1;
    }
  }
  return v1 == 2;
}
