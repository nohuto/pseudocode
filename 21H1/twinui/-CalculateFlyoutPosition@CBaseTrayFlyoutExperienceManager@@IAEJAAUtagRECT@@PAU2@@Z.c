/*
 * XREFs of ?CalculateFlyoutPosition@CBaseTrayFlyoutExperienceManager@@IAEJAAUtagRECT@@PAU2@@Z @ 0x10258024
 * Callers:
 *     ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IAEJXZ @ 0x10259831 (-PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IAEJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     InitDPI @ 0x103E1199 (InitDPI.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::CalculateFlyoutPosition(
        CBaseTrayFlyoutExperienceManager *this,
        RECT *excludeRect,
        struct tagRECT *popupWindowPosition)
{
  int v4; // eax
  const RECT *v5; // ecx
  bool v6; // zf
  HMONITOR v7; // esi
  int v8; // eax
  int v9; // eax
  LONG v11; // eax
  LONG v12; // eax
  LONG v13; // eax
  LONG v14; // eax
  void *v15; // [esp+0h] [ebp-3Ch]
  unsigned int v16; // [esp+4h] [ebp-38h]
  const char *v17; // [esp+8h] [ebp-34h]
  POINT anchorPoint; // [esp+10h] [ebp-2Ch] BYREF
  SIZE nNumber; // [esp+18h] [ebp-24h] BYREF
  _BYTE v20[4]; // [esp+20h] [ebp-1Ch] BYREF
  _BYTE v21[4]; // [esp+24h] [ebp-18h] BYREF
  int v22; // [esp+28h] [ebp-14h] BYREF
  int nNumerator[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v24; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  v4 = *((_DWORD *)this + 72);
  v5 = (const RECT *)((char *)this + 280);
  anchorPoint.x = (v5->left + v4) / 2;
  v6 = *((_BYTE *)this + 352) == 0;
  anchorPoint.y = (*((_DWORD *)this + 71) + *((_DWORD *)this + 73)) / 2;
  nNumber = (SIZE)*((_QWORD *)this + 41);
  if ( !v6 )
  {
    v7 = MonitorFromRect(v5, 1u);
    v24 = 0;
    if ( v7 && (int)GetDpiForMonitor(v7, 0, nNumerator, v21) >= 0 )
    {
      v8 = nNumerator[0];
    }
    else
    {
      InitDPI();
      v8 = dword_1043B940;
    }
    v24 = -1;
    nNumber.cx = MulDiv(nNumber.cx, v8, 96);
    v24 = 1;
    if ( v7 && (int)GetDpiForMonitor(v7, 0, &v22, v20) >= 0 )
    {
      v9 = v22;
    }
    else
    {
      InitDPI();
      v9 = dword_1043B940;
    }
    v24 = -1;
    nNumber.cy = MulDiv(nNumber.cy, v9, 96);
  }
  if ( !CalculatePopupWindowPosition(&anchorPoint, &nNumber, 0x10054u, excludeRect, popupWindowPosition) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
             v15,
             v16,
             v17);
  v11 = *((_DWORD *)this + 75);
  if ( popupWindowPosition->top >= v11 )
  {
    v13 = *((_DWORD *)this + 77);
    if ( popupWindowPosition->bottom > v13 )
    {
      OffsetRect(popupWindowPosition, 0, v13 - popupWindowPosition->bottom);
      v14 = *((_DWORD *)this + 75);
      if ( popupWindowPosition->top < v14 )
        popupWindowPosition->top = v14;
    }
  }
  else
  {
    OffsetRect(popupWindowPosition, 0, v11 - popupWindowPosition->top);
    v12 = *((_DWORD *)this + 77);
    if ( popupWindowPosition->bottom > v12 )
      popupWindowPosition->bottom = v12;
  }
  return 0;
}
