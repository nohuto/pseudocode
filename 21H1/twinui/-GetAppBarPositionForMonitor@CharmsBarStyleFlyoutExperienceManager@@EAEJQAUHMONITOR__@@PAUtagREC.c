/*
 * XREFs of ?GetAppBarPositionForMonitor@CharmsBarStyleFlyoutExperienceManager@@EAEJQAUHMONITOR__@@PAUtagRECT@@PAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x102584C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetAppBarPositionForMonitor@CBaseTrayFlyoutExperienceManager@@MAEJQAUHMONITOR__@@PAUtagRECT@@PAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x10258370 (-GetAppBarPositionForMonitor@CBaseTrayFlyoutExperienceManager@@MAEJQAUHMONITOR__@@PAUtagRECT@@PA.c)
 */

void *__thiscall CharmsBarStyleFlyoutExperienceManager::GetAppBarPositionForMonitor(
        CharmsBarStyleFlyoutExperienceManager *this,
        HMONITOR a2,
        LPRECT lprc,
        enum EDGEUI_TRAYSTUCKPLACE *a4)
{
  void *AppBarPositionForMonitor; // eax
  void *v6; // edi
  int v8; // eax
  int v9; // eax
  void *v10; // [esp+0h] [ebp-40h]
  const char *v11; // [esp+4h] [ebp-3Ch]
  const char *v12; // [esp+8h] [ebp-38h]
  tagMONITORINFO mi; // [esp+14h] [ebp-2Ch] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  AppBarPositionForMonitor = (void *)CBaseTrayFlyoutExperienceManager::GetAppBarPositionForMonitor(this, a2, lprc, a4);
  v6 = AppBarPositionForMonitor;
  if ( (int)AppBarPositionForMonitor >= 0 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24u);
    if ( GetMonitorInfoW(a2, &mi) )
    {
      if ( EqualRect(&mi.rcMonitor, &mi.rcWork) )
      {
        v8 = *((_DWORD *)this + 67);
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 == 1 )
              lprc->left = lprc->right;
            else
              lprc->top = lprc->bottom;
          }
          else
          {
            lprc->bottom = lprc->top;
          }
        }
        else
        {
          lprc->right = lprc->left;
        }
      }
      return 0;
    }
    else
    {
      return (void *)wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
                       v10,
                       (unsigned int)v11,
                       v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1077,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      AppBarPositionForMonitor,
      (unsigned int)v10,
      v11,
      (int)v12);
    return v6;
  }
}
