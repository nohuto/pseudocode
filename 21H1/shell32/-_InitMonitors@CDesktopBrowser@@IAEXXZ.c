/*
 * XREFs of ?_InitMonitors@CDesktopBrowser@@IAEXXZ @ 0x69905750
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IAEJPAUHWND__@@@Z @ 0x6990557B (-_Initialize@CDesktopBrowser@@IAEJPAUHWND__@@@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDesktopBrowser::_InitMonitors(CDesktopBrowser *this)
{
  int v2; // esi
  HMONITOR v3; // ebx
  unsigned int SystemMetrics; // eax
  HMONITOR v5; // ecx
  HMONITOR *i; // eax
  LPARAM v7; // [esp-4h] [ebp-1Ch]
  LPARAM dwData; // [esp+Ch] [ebp-Ch] BYREF

  v2 = 1;
  v3 = MonitorFromPoint(0LL, 1u);
  LODWORD(dwData) = 0;
  HIDWORD(dwData) = (char *)this + 184;
  LODWORD(v7) = &dwData;
  EnumDisplayMonitors(0, 0, MultiMonEnumCallBack, v7);
  SystemMetrics = GetSystemMetrics(80);
  *((_DWORD *)this + 45) = SystemMetrics;
  if ( SystemMetrics > 0x10 )
  {
    *((_DWORD *)this + 45) = 16;
    SystemMetrics = 16;
  }
  v5 = (HMONITOR)*((_DWORD *)this + 46);
  if ( v5 != v3 && SystemMetrics > 1 )
  {
    for ( i = (HMONITOR *)((char *)this + 188); *i != v3; ++i )
    {
      if ( (unsigned int)++v2 >= *((_DWORD *)this + 45) )
        return;
    }
    *((_DWORD *)this + v2 + 46) = v5;
    *((_DWORD *)this + 46) = v3;
  }
}
