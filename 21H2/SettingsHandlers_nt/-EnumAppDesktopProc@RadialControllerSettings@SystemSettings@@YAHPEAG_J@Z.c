/*
 * XREFs of ?EnumAppDesktopProc@RadialControllerSettings@SystemSettings@@YAHPEAG_J@Z @ 0x1801ADE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::EnumAppDesktopProc(const WCHAR *a1, LPARAM a2)
{
  HDESK v3; // rbx
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rdi

  v3 = OpenDesktopW(a1, 0, 0, 3u);
  if ( v3 )
  {
    CurrentThreadId = GetCurrentThreadId();
    ThreadDesktop = GetThreadDesktop(CurrentThreadId);
    if ( SetThreadDesktop(v3) )
    {
      EnumDesktopWindows(v3, (WNDENUMPROC)SystemSettings::RadialControllerSettings::EnumAppWindowProc, a2);
      SetThreadDesktop(ThreadDesktop);
    }
    CloseDesktop(v3);
  }
  return 1LL;
}
