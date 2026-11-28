/*
 * XREFs of ?_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698BD392
 * Callers:
 *     ?s_DropDownWndProc@CAutoComplete@@KGJPAUHWND__@@IIJ@Z @ 0x698BD2F0 (-s_DropDownWndProc@CAutoComplete@@KGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_UpdateGrip@CAutoComplete@@IAEXXZ @ 0x698BD1D9 (-_UpdateGrip@CAutoComplete@@IAEXXZ.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D (-SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IAEXXZ @ 0x698BF1BD (-_UpdateScrollbar@CAutoComplete@@IAEXXZ.c)
 *     ?_OnListViewCreate@CAutoComplete@@IAEXXZ @ 0x698C0552 (-_OnListViewCreate@CAutoComplete@@IAEXXZ.c)
 *     ?Release@CAutoComplete@@UAGKXZ @ 0x698C0740 (-Release@CAutoComplete@@UAGKXZ.c)
 *     ?_UnSubClassParent@CAutoComplete@@IAEXPAUHWND__@@@Z @ 0x698C0768 (-_UnSubClassParent@CAutoComplete@@IAEXPAUHWND__@@@Z.c)
 *     ?_HideDropDown@CAutoComplete@@IAEXXZ @ 0x698C1B31 (-_HideDropDown@CAutoComplete@@IAEXXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CleanUpVisibleStateData@CAutoComplete@@IAEXXZ @ 0x69BA1559 (-_CleanUpVisibleStateData@CAutoComplete@@IAEXXZ.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IAEXPAUtagDRAWITEMSTRUCT@@@Z @ 0x69BA1A83 (-_DropDownDrawItem@CAutoComplete@@IAEXPAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IAEHPAUtagNMHDR@@@Z @ 0x69BA1C7D (-_DropDownNotify@CAutoComplete@@IAEHPAUtagNMHDR@@@Z.c)
 */

int __thiscall CAutoComplete::_DropDownWndProc(CAutoComplete *this, UINT Msg, WPARAM wParam)
{
  int unused; // esi
  CAutoComplete *v5; // ecx
  UINT v6; // edi
  int result; // eax
  HWND v8; // ecx
  int v9; // esi
  int v10; // edi
  int SystemMetrics; // eax
  UINT v12; // esi
  int v13; // esi
  bool v14; // zf
  HWND v15; // ecx
  HWND v16; // eax
  HWND v17; // edi
  int v18; // esi
  HWND v19; // eax
  LONG WindowLongW; // eax
  int v21; // ecx
  HWND v22; // ecx
  int nTrackPos; // ecx
  int v24; // eax
  HWND v25; // eax
  HWND v26; // ecx
  int v27; // [esp-8h] [ebp-48h]
  LPARAM v28; // [esp+0h] [ebp-40h]
  int v29; // [esp+0h] [ebp-40h]
  int v30; // [esp+0h] [ebp-40h]
  int v31; // [esp+0h] [ebp-40h]
  int *v32; // [esp+4h] [ebp-3Ch]
  int *v33; // [esp+4h] [ebp-3Ch]
  int *v34; // [esp+4h] [ebp-3Ch]
  int cy; // [esp+Ch] [ebp-34h] BYREF
  HWND__ v36; // [esp+10h] [ebp-30h] BYREF
  int nHeight; // [esp+14h] [ebp-2Ch] BYREF
  int v38; // [esp+18h] [ebp-28h]
  HWND__ v39; // [esp+1Ch] [ebp-24h] BYREF
  tagSCROLLINFO Rect; // [esp+20h] [ebp-20h] BYREF

  unused = HIDWORD(wParam);
  v5 = (CAutoComplete *)wParam;
  v6 = Msg;
  v39.unused = HIDWORD(wParam);
  if ( Msg > 0x2C )
  {
    if ( Msg > 0x115 )
    {
      switch ( Msg )
      {
        case 0x232u:
          *((_DWORD *)this + 309) = 0;
          *((_DWORD *)this + 289) |= 4u;
          break;
        case 0x8190u:
          v25 = *(HWND *)(HIDWORD(wParam) + 8);
          if ( v25 != *((HWND *)this + 272) )
          {
            v26 = (HWND)*((_DWORD *)this + 271);
            if ( v25 != v26
              && GetWindowRect(v26, (LPRECT)&Rect)
              && !PtInRect((const RECT *)&Rect, *(POINT *)HIDWORD(wParam)) )
            {
              CAutoComplete::_HideDropDown(this);
            }
          }
          break;
        case 0x8191u:
          if ( *((_DWORD *)this + 295) )
          {
            v24 = SendMessageW((HWND)*((_DWORD *)this + 294), 0x1027u, 0LL, v28);
            SetScrollPos(*((HWND *)this + 295), 2, v24, 1);
          }
          break;
        case 0x8192u:
          DestroyWindow(*((HWND *)this + 293));
          break;
        default:
          return DefWindowProcW((HWND)*((_DWORD *)this + 293), v6, __PAIR64__(unused, wParam), v28);
      }
    }
    else
    {
      if ( Msg != 277 )
      {
        switch ( Msg )
        {
          case 0x4Eu:
            result = CAutoComplete::_DropDownNotify(this, (struct tagNMHDR *)HIDWORD(wParam));
            if ( result )
              return result;
            break;
          case 0x81u:
            CAutoComplete::_OnListViewCreate(this);
            return *((_DWORD *)this + 294) != 0;
          case 0x84u:
            nHeight = SWORD2(wParam);
            v39.unused = SHIWORD(wParam);
            v19 = (HWND)*((_DWORD *)this + 296);
            if ( v19 )
            {
              GetWindowRect(v19, (LPRECT)&Rect);
              if ( PtInRect((const RECT *)&Rect, (POINT)__PAIR64__(v39.unused, nHeight)) )
              {
                WindowLongW = GetWindowLongW(*((HWND *)this + 293), -20);
                v21 = *((_DWORD *)this + 300) & 1;
                if ( (WindowLongW & 0x400000) != 0 )
                  return v21 != 0 ? 13 : 16;
                else
                  return v21 != 0 ? 14 : 17;
              }
            }
            break;
          default:
            if ( Msg == 161
              && ((_DWORD)wParam == 17 || (_DWORD)wParam == 14 || (_DWORD)wParam == 16 || (_DWORD)wParam == 13) )
            {
              *((_DWORD *)this + 309) = 1;
            }
            return DefWindowProcW((HWND)*((_DWORD *)this + 293), v6, __PAIR64__(unused, wParam), v28);
        }
        return DefWindowProcW((HWND)*((_DWORD *)this + 293), v6, __PAIR64__(unused, wParam), v28);
      }
      v22 = (HWND)*((_DWORD *)this + 295);
      if ( v22 && ((unsigned __int16)wParam == 5 || (unsigned __int16)wParam == 4) )
      {
        Rect.cbSize = 28;
        Rect.fMask = 23;
        if ( GetScrollInfo(v22, 2, &Rect) )
        {
          nTrackPos = Rect.nTrackPos;
          if ( Rect.nTrackPos > Rect.nPos )
            nTrackPos = Rect.nPage + Rect.nTrackPos - 1;
          SendMessageW(*((HWND *)this + 294), 0x1013u, (unsigned int)nTrackPos, v28);
        }
      }
      else
      {
        SendMessageW(*((HWND *)this + 294), 0x115u, wParam, v28);
      }
      CAutoComplete::_UpdateScrollbar(this);
    }
    return 0;
  }
  if ( Msg == 44 )
  {
    if ( !IsChildWindowDpiMessageEnabled(*((_DWORD *)this + 294)) )
      return DefWindowProcW((HWND)*((_DWORD *)this + 293), v6, __PAIR64__(unused, wParam), v28);
    SHLogicalToPhysicalDPI(0, (int *)v28, (int *)HIDWORD(v28));
    *(_DWORD *)(HIDWORD(wParam) + 16) = 18;
    return 0;
  }
  if ( Msg > 0x18 )
  {
    if ( Msg == 26 )
    {
      SendMessageW(*((HWND *)this + 294), 0x1Au, wParam, v28);
      if ( (_DWORD)wParam == 42 )
        CAutoComplete::_UpdateGrip((HWND *)this);
      return DefWindowProcW((HWND)*((_DWORD *)this + 293), v6, __PAIR64__(unused, wParam), v28);
    }
    if ( Msg == 33 )
      return 3;
    if ( Msg != 36 )
    {
      if ( Msg == 43 )
        CAutoComplete::_DropDownDrawItem(this, (struct tagDRAWITEMSTRUCT *)HIDWORD(wParam));
      return DefWindowProcW((HWND)*((_DWORD *)this + 293), v6, __PAIR64__(unused, wParam), v28);
    }
    SHLogicalToPhysicalDPIMetric(&v39, v28, (int *)HIDWORD(v28));
    SHLogicalToPhysicalDPIMetric((HWND)&nHeight, v31, v34);
    *(_DWORD *)(HWND__ *)(HIDWORD(wParam) + 24) = v39;
    *(_DWORD *)(HIDWORD(wParam) + 28) = nHeight;
    return 0;
  }
  if ( Msg == 24 )
  {
    *((_DWORD *)this + 309) = 0;
    if ( !(_DWORD)wParam )
      CAutoComplete::_CleanUpVisibleStateData(this);
    return DefWindowProcW((HWND)*((_DWORD *)this + 293), v6, __PAIR64__(unused, wParam), v28);
  }
  if ( Msg != 2 )
  {
    if ( Msg == 3 )
    {
      GetClientRect(*((HWND *)this + 293), (LPRECT)&Rect);
      v12 = Rect.nMin - Rect.cbSize;
      v38 = Rect.nMax - Rect.fMask;
      SHLogicalToPhysicalDPIMetric((HWND)&cy, v28, (int *)HIDWORD(v28));
      SHLogicalToPhysicalDPIMetric(&v36, v30, v33);
      v13 = v12 - cy;
      v14 = (*((_BYTE *)this + 1200) & 1) == 0;
      v15 = (HWND)*((_DWORD *)this + 296);
      nHeight = v13;
      if ( v14 )
      {
        v38 -= v36.unused;
        SetWindowPos(v15, 0, v13, v38, cy, v36.unused, 0x10u);
        SetWindowPos(*((HWND *)this + 295), 0, nHeight, 0, cy, v38, 0x10u);
      }
      else
      {
        SetWindowPos(v15, 0, nHeight, 0, cy, v36.unused, 0x10u);
        SetWindowPos(*((HWND *)this + 295), 0, nHeight, v36.unused, cy, v38 - v36.unused, 0x10u);
      }
    }
    else
    {
      if ( Msg != 5 )
      {
        if ( Msg == 21 )
          SendMessageW(*((HWND *)this + 294), 0x15u, wParam, v28);
        return DefWindowProcW((HWND)*((_DWORD *)this + 293), v6, __PAIR64__(unused, wParam), v28);
      }
      v38 = WORD2(wParam);
      nHeight = HIWORD(HIDWORD(wParam));
      SHLogicalToPhysicalDPIMetric(&v36, v28, (int *)HIDWORD(v28));
      SHLogicalToPhysicalDPIMetric((HWND)&cy, v29, v32);
      v8 = (HWND)*((_DWORD *)this + 296);
      if ( (*((_BYTE *)this + 1200) & 1) != 0 )
      {
        v18 = WORD2(wParam) - v36.unused;
        SetWindowPos(v8, 0, v18, 0, v36.unused, cy, 0x10u);
        SetWindowPos(*((HWND *)this + 295), 0, v18, cy, v36.unused, nHeight - cy, 0x10u);
      }
      else
      {
        v9 = HIWORD(HIDWORD(wParam)) - cy;
        v10 = WORD2(wParam) - v36.unused;
        SetWindowPos(v8, 0, v10, v9, v36.unused, cy, 0x10u);
        SetWindowPos(*((HWND *)this + 295), 0, v10, 0, v36.unused, v9, 0x10u);
      }
      *((_DWORD *)this + 297) = v38 + 2 * GetSystemMetrics(5);
      SystemMetrics = GetSystemMetrics(6);
      v27 = nHeight;
      *((_DWORD *)this + 298) = nHeight + 2 * SystemMetrics;
      MoveWindow(*((HWND *)this + 294), 0, 0, 10 * (v36.unused + 3000), v27, 1);
      CAutoComplete::_UpdateScrollbar(this);
      v6 = Msg;
    }
    unused = v39.unused;
    return DefWindowProcW((HWND)*((_DWORD *)this + 293), v6, __PAIR64__(unused, wParam), v28);
  }
  if ( CAutoComplete::s_hwndDropDown && CAutoComplete::s_hwndDropDown == *((HWND *)this + 293) )
  {
    AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    if ( CAutoComplete::s_hhookMouse )
    {
      UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
      CAutoComplete::s_hhookMouse = 0;
    }
    ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    CAutoComplete::s_hwndDropDown = 0;
  }
  CAutoComplete::_UnSubClassParent(v5, *((HWND *)this + 271));
  SetWindowLongW(*((HWND *)this + 293), -21, 0);
  v16 = (HWND)*((_DWORD *)this + 294);
  v17 = (HWND)*((_DWORD *)this + 293);
  *((_DWORD *)this + 293) = 0;
  if ( v16 )
  {
    DestroyWindow(v16);
    *((_DWORD *)this + 294) = 0;
  }
  if ( *((_DWORD *)this + 295) )
  {
    DestroyWindow(*((HWND *)this + 295));
    *((_DWORD *)this + 295) = 0;
  }
  if ( *((_DWORD *)this + 296) )
  {
    DestroyWindow(*((HWND *)this + 296));
    *((_DWORD *)this + 296) = 0;
  }
  CAutoComplete::Release(this);
  return DefWindowProcW(v17, 2u, __PAIR64__(v39.unused, wParam), v28);
}
