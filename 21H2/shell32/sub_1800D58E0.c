/*
 * XREFs of sub_1800D58E0 @ 0x1800D58E0
 * Callers:
 *     sub_1800D5820 @ 0x1800D5820 (sub_1800D5820.c)
 * Callees:
 *     sub_1800200E8 @ 0x1800200E8 (sub_1800200E8.c)
 *     sub_1800329AC @ 0x1800329AC (sub_1800329AC.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180038D30 @ 0x180038D30 (sub_180038D30.c)
 *     sub_18005223C @ 0x18005223C (sub_18005223C.c)
 *     sub_18005FB44 @ 0x18005FB44 (sub_18005FB44.c)
 *     sub_180068B90 @ 0x180068B90 (sub_180068B90.c)
 *     sub_180068CC4 @ 0x180068CC4 (sub_180068CC4.c)
 *     sub_180069770 @ 0x180069770 (sub_180069770.c)
 *     sub_18006A35C @ 0x18006A35C (sub_18006A35C.c)
 *     sub_18006A7E0 @ 0x18006A7E0 (sub_18006A7E0.c)
 *     sub_18006B210 @ 0x18006B210 (sub_18006B210.c)
 *     sub_18006B250 @ 0x18006B250 (sub_18006B250.c)
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     sub_18007C9B0 @ 0x18007C9B0 (sub_18007C9B0.c)
 *     ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x18007DC40 (-_Init@-$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 *     sub_180083CBC @ 0x180083CBC (sub_180083CBC.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_1800BBDBC @ 0x1800BBDBC (sub_1800BBDBC.c)
 *     sub_1800BD63C @ 0x1800BD63C (sub_1800BD63C.c)
 *     sub_1800BE0BC @ 0x1800BE0BC (sub_1800BE0BC.c)
 *     sub_1800CDBE4 @ 0x1800CDBE4 (sub_1800CDBE4.c)
 *     sub_1800CEECC @ 0x1800CEECC (sub_1800CEECC.c)
 *     sub_1800CFF34 @ 0x1800CFF34 (sub_1800CFF34.c)
 *     sub_1800D43E0 @ 0x1800D43E0 (sub_1800D43E0.c)
 *     sub_1800D4720 @ 0x1800D4720 (sub_1800D4720.c)
 *     sub_1800D68F4 @ 0x1800D68F4 (sub_1800D68F4.c)
 *     sub_1800D6A7C @ 0x1800D6A7C (sub_1800D6A7C.c)
 *     sub_1800D6EC8 @ 0x1800D6EC8 (sub_1800D6EC8.c)
 *     sub_180105110 @ 0x180105110 (sub_180105110.c)
 *     sub_180105140 @ 0x180105140 (sub_180105140.c)
 *     sub_18010AA40 @ 0x18010AA40 (sub_18010AA40.c)
 *     sub_180110390 @ 0x180110390 (sub_180110390.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180122248 @ 0x180122248 (sub_180122248.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_18020BFFC @ 0x18020BFFC (sub_18020BFFC.c)
 *     sub_18020D51C @ 0x18020D51C (sub_18020D51C.c)
 *     sub_180211304 @ 0x180211304 (sub_180211304.c)
 *     sub_180211DC0 @ 0x180211DC0 (sub_180211DC0.c)
 *     sub_18021FC4C @ 0x18021FC4C (sub_18021FC4C.c)
 *     sub_180220FD4 @ 0x180220FD4 (sub_180220FD4.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 *     sub_180221FB0 @ 0x180221FB0 (sub_180221FB0.c)
 *     sub_1802224E8 @ 0x1802224E8 (sub_1802224E8.c)
 *     sub_180222594 @ 0x180222594 (sub_180222594.c)
 *     sub_1802227D4 @ 0x1802227D4 (sub_1802227D4.c)
 *     sub_18022282C @ 0x18022282C (sub_18022282C.c)
 *     sub_180222BBC @ 0x180222BBC (sub_180222BBC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800D58E0(
        IUnknown *punkSite,
        struct IUnknownVtbl *hWnd,
        UINT Msg,
        WPARAM wParam,
        struct IUnknownVtbl *lParam)
{
  HWND v7; // r10
  LRESULT v9; // rsi
  __int64 v10; // r12
  struct IUnknownVtbl *v12; // rcx
  int v13; // eax
  int v14; // ecx
  HWND v15; // rbx
  HWND v16; // r12
  HDC v17; // r14
  COLORREF v18; // eax
  HBRUSH SolidBrush; // rbx
  struct IUnknownVtbl *v20; // rcx
  struct IUnknownVtbl *v21; // rcx
  int v22; // eax
  struct IUnknownVtbl *v23; // rcx
  struct IUnknownVtbl *v24; // rcx
  struct IUnknownVtbl *v25; // rax
  struct IUnknownVtbl *v27; // rax
  struct IUnknownVtbl *AddRef; // rcx
  COLORREF SysColor; // eax
  struct IUnknownVtbl *v30; // rcx
  int v31; // eax
  int v32; // eax
  struct IUnknownVtbl *v33; // rcx
  HWND Parent; // rcx
  BOOL v35; // r15d
  unsigned int v36; // eax
  struct IUnknownVtbl *v37; // rcx
  struct IUnknownVtbl *v38; // rcx
  int lpVtbl; // edi
  struct IUnknownVtbl *v40; // rcx
  unsigned int v41; // r15d
  ULONG (__stdcall **p_Release)(IUnknown *); // r14
  ULONG (__stdcall **v43)(IUnknown *); // r9
  struct IUnknownVtbl *v44; // rcx
  HWND *p_hWndRemove; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v46; // [rsp+38h] [rbp-C8h] BYREF
  int v47; // [rsp+44h] [rbp-BCh]
  _QWORD v48[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v49; // [rsp+60h] [rbp-A0h]
  COLORREF v50; // [rsp+68h] [rbp-98h] BYREF
  HWND hWndRemove; // [rsp+70h] [rbp-90h] BYREF
  tagPOINT Points; // [rsp+78h] [rbp-88h] BYREF
  LRESULT v53; // [rsp+80h] [rbp-80h] BYREF
  int v54; // [rsp+88h] [rbp-78h] BYREF
  int v55; // [rsp+8Ch] [rbp-74h] BYREF
  tagGESTURECONFIG pGestureConfig; // [rsp+90h] [rbp-70h] BYREF
  tagRECT Rect; // [rsp+A0h] [rbp-60h] BYREF
  tagGESTUREINFO pGestureInfo; // [rsp+B0h] [rbp-50h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+F0h] [rbp-10h] BYREF
  char v60[16]; // [rsp+140h] [rbp+40h] BYREF
  _UNKNOWN *retaddr; // [rsp+1A8h] [rbp+A8h]

  v7 = (HWND)hWnd;
  hWndRemove = (HWND)hWnd;
  v9 = 0LL;
  v10 = 0LL;
  if ( Msg - 30 <= 0xC )
    return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
  if ( Msg > 0x111 )
  {
    if ( Msg > 0x2E2 )
    {
      if ( Msg > 0x401 )
      {
        switch ( Msg )
        {
          case 0x405u:
            v41 = 0;
            if ( wParam )
            {
              p_Release = &lParam->Release;
              do
              {
                v43 = p_Release;
                if ( !*((_DWORD *)p_Release - 1) )
                  v43 = 0LL;
                sub_180105140(punkSite, *(p_Release - 2), *((unsigned int *)p_Release - 2), v43);
                p_Release += 3;
                ++v41;
              }
              while ( v41 < wParam );
            }
            return v10;
          case 0x4A1u:
            std::numpunct<unsigned short>::_Init((__int64)punkSite);
            if ( LODWORD(punkSite[55].lpVtbl) )
            {
              lpVtbl = (int)punkSite[82].lpVtbl;
              sub_1800BBDBC((__int64)punkSite, lpVtbl);
              LODWORD(punkSite[82].lpVtbl) = lpVtbl;
            }
            return v10;
          case 0x4A3u:
            sub_18006A7E0((__int64)punkSite);
            return v10;
          case 0x4A4u:
            sub_180068B90((__int64)punkSite);
            return v10;
          case 0x4A5u:
            v40 = punkSite[105].lpVtbl;
            if ( v40 )
              (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, struct IUnknownVtbl *))v40->QueryInterface + 3))(
                v40,
                74LL,
                punkSite[79].lpVtbl);
            return v10;
          case 0x4A6u:
            if ( ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
              sub_18005FB44(punkSite, 23);
            return v10;
          case 0x4ACu:
            (*(void (__fastcall **)(struct IUnknownVtbl *))lParam->QueryInterface)(lParam);
            return v10;
          case 0x4ADu:
            if ( (struct IUnknownVtbl *)wParam == punkSite[155].lpVtbl )
            {
              v44 = punkSite[112].lpVtbl;
              if ( v44 )
              {
                sub_18006B210((__int64)v44, (int)lParam);
                punkSite[112].lpVtbl = 0LL;
              }
              if ( (int)lParam < 0 )
                sub_180110390(punkSite);
            }
            return v10;
          case 0x4AEu:
            goto LABEL_159;
          case 0x4AFu:
            return v10;
          case 0x4B0u:
            if ( (struct IUnknownVtbl *)wParam == punkSite[155].lpVtbl )
              sub_180068CC4((__int64)punkSite);
            return v10;
          case 0x4B1u:
            if ( LODWORD(punkSite[158].lpVtbl) && LODWORD(punkSite[114].lpVtbl) == (_DWORD)lParam )
              sub_1800CFF34(punkSite);
            return v10;
          case 0x4B2u:
            if ( (unsigned int)sub_1800D43E0((__int64)&punkSite[50]) )
            {
LABEL_159:
              if ( (struct IUnknownVtbl *)wParam == punkSite[155].lpVtbl )
                sub_1800D6A7C(punkSite);
            }
            break;
          case 0x4B3u:
            sub_1802224E8(punkSite);
            break;
          default:
            return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
        }
      }
      else if ( Msg == 1025 )
      {
        sub_180105110(punkSite, lParam, (unsigned int)wParam);
      }
      else
      {
        switch ( Msg )
        {
          case 0x308u:
            v37 = punkSite[104].lpVtbl;
            if ( v37 )
            {
              if ( v37 == punkSite[79].lpVtbl )
                punkSite[104].lpVtbl = 0LL;
              else
                SendMessageW((HWND)v37, Msg, wParam, (LPARAM)lParam);
            }
            if ( ((__int64)punkSite[100].lpVtbl & 8) == 0 )
              return v10;
            return sub_180220FD4(punkSite);
          case 0x30Du:
            Parent = (HWND)punkSite[104].lpVtbl;
            if ( (HWND)wParam == Parent )
            {
              punkSite[104].lpVtbl = lParam;
              if ( lParam == punkSite[79].lpVtbl )
                punkSite[104].lpVtbl = 0LL;
LABEL_134:
              v10 = 1LL;
            }
            else if ( Parent )
            {
              return SendMessageW(Parent, Msg, wParam, (LPARAM)lParam);
            }
            break;
          case 0x30Fu:
            return v10;
          case 0x311u:
            v38 = punkSite[80].lpVtbl;
            if ( !v38 )
              goto LABEL_134;
            InvalidateRect((HWND)v38, 0LL, 0);
            return 1LL;
          case 0x318u:
            v33 = punkSite[152].lpVtbl;
            if ( !v33
              || (*((int (__fastcall **)(struct IUnknownVtbl *, int *))v33->QueryInterface + 6))(v33, &v55) < 0
              || !v55 )
            {
              return v10;
            }
            Parent = GetParent(hWndRemove);
            return SendMessageW(Parent, Msg, wParam, (LPARAM)lParam);
          case 0x319u:
            v35 = 1;
            if ( (WORD1(lParam) & 0xFFF) == 0xE )
            {
              v36 = sub_18020BFFC();
              v35 = sub_18021FC4C(punkSite, "play", v36) != 0;
              v7 = hWndRemove;
            }
            LODWORD(v9) = v35;
LABEL_123:
            if ( (_DWORD)v9 )
              return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
            return v10;
          case 0x31Au:
            if ( ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
              sub_1802227D4(punkSite);
            return v10;
          default:
            return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
        }
      }
      return v10;
    }
    if ( Msg == 738 )
    {
      sub_180211304();
      return v10;
    }
    switch ( Msg )
    {
      case 0x113u:
        KillTimer((HWND)hWnd, (unsigned int)wParam);
        v31 = (int)punkSite[100].lpVtbl;
        if ( (v31 & 0x20000) == 0 )
        {
          switch ( wParam )
          {
            case 1uLL:
              if ( (v31 & 0x8000) != 0 )
              {
                LODWORD(punkSite[100].lpVtbl) = v31 & 0xFFFF7FFF;
                PostMessageW((HWND)punkSite[79].lpVtbl, 0x100u, 0x74uLL, 0LL);
              }
              break;
            case 2uLL:
              sub_1800200E8((__int64)punkSite);
              break;
            case 3uLL:
              KillTimer((HWND)punkSite[79].lpVtbl, 3uLL);
              LODWORD(punkSite[100].lpVtbl) &= ~0x200000u;
              v32 = (int)punkSite[100].lpVtbl;
              if ( (v32 & 0x400000) != 0 )
              {
                LODWORD(punkSite[100].lpVtbl) = v32 & 0xFFBFFFFF;
                sub_1800BD63C((__int64)punkSite);
              }
              break;
            case 6uLL:
              sub_1800BE0BC((__int64)punkSite, (char)punkSite[165].lpVtbl);
              break;
            case 5uLL:
              sub_18010AA40(punkSite, 0LL);
              break;
            case 9uLL:
              sub_18006A35C((__int64)punkSite);
              break;
            case 0xBuLL:
              sub_180222BBC(punkSite);
              break;
          }
        }
        return v10;
      case 0x116u:
        v30 = punkSite[152].lpVtbl;
        if ( v30 )
          (*((void (__fastcall **)(struct IUnknownVtbl *))v30->QueryInterface + 42))(v30);
        return v10;
      case 0x117u:
      case 0x120u:
        return sub_180222594(punkSite, hWnd, Msg);
      case 0x119u:
        if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) == 0 )
          return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
        memset(&pGestureInfo, 0, sizeof(pGestureInfo));
        pGestureInfo.cbSize = 56;
        if ( !GetGestureInfo((HGESTUREINFO)lParam, &pGestureInfo) )
          return v10;
        if ( pGestureInfo.dwID == 3 )
        {
          CloseGestureInfoHandle((HGESTUREINFO)lParam);
          return 1LL;
        }
        v7 = hWndRemove;
        break;
      case 0x11Au:
        if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) == 0 )
          return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
        v27 = punkSite[80].lpVtbl;
        if ( v27 )
        {
          AddRef = (struct IUnknownVtbl *)lParam->AddRef;
          if ( AddRef == punkSite[79].lpVtbl || AddRef == v27 )
          {
            *(_QWORD *)&pGestureConfig.dwID = 3LL;
            pGestureConfig.dwBlock = 1;
            SetGestureConfig((HWND)AddRef, 0, 1u, &pGestureConfig, 0xCu);
            return 1LL;
          }
        }
        return v10;
      case 0x138u:
        SysColor = GetSysColor(5);
        SetBkColor((HDC)wParam, SysColor);
        return (__int64)GetSysColorBrush(5);
      case 0x202u:
        if ( ((__int64)punkSite[100].lpVtbl & 0x400) == 0 )
          return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
        PostMessageW((HWND)hWnd, 0x100u, 0x74uLL, 0LL);
        return v10;
      case 0x204u:
      case 0x205u:
        BYTE4(punkSite[129].lpVtbl) = (GetMessageExtraInfo() & 0xFF515780LL) == 4283520896LL;
        LODWORD(v9) = (LODWORD(punkSite[100].lpVtbl) >> 28) & 1;
        v7 = hWndRemove;
        goto LABEL_123;
      case 0x20Au:
        if ( (wParam & 8) == 0 )
          return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
        if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 )
          sub_18020D51C();
        sub_180211DC0(&punkSite[41], WORD1(wParam));
        return v10;
      default:
        return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
    }
    return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
  }
  if ( Msg == 273 )
    return sub_180221048(punkSite);
  switch ( Msg )
  {
    case 1u:
      return sub_1800CDBE4(punkSite, hWnd);
    case 2u:
      sub_18007C9B0((__int64)punkSite, 0);
      IUnknown_SetSite((IUnknown *)punkSite[71].lpVtbl, 0LL);
      sub_180035558((__int64 *)&punkSite[71]);
      IUnknown_SetSite((IUnknown *)punkSite[173].lpVtbl, 0LL);
      sub_180035558((__int64 *)&punkSite[173]);
      if ( ((__int64)punkSite[100].lpVtbl & 8) != 0 )
      {
        ChangeClipboardChain(hWndRemove, (HWND)punkSite[104].lpVtbl);
        LODWORD(punkSite[100].lpVtbl) &= ~8u;
        punkSite[104].lpVtbl = 0LL;
      }
      sub_180034C18((__int64 *)&punkSite[89]);
      sub_180038D30((__int64)&punkSite[3], 0LL);
      return v10;
    case 5u:
      return sub_1800D6EC8(punkSite);
    case 6u:
      if ( !wParam )
      {
        v20 = punkSite[80].lpVtbl;
        if ( v20 )
          UpdateWindow((HWND)v20);
      }
      sub_1800CEECC((__int64)punkSite);
      return v10;
    case 7u:
      if ( ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
        sub_1800D68F4(punkSite);
      return v10;
    case 0xAu:
      LODWORD(punkSite[100].lpVtbl) &= ~0x40u;
      if ( !wParam )
        LODWORD(v9) = 64;
      LODWORD(punkSite[100].lpVtbl) |= v9;
      return v10;
    case 0xFu:
      if ( ((__int64)punkSite[100].lpVtbl & 0x400) == 0 )
        return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
      sub_18022282C();
      return v10;
    case 0x14u:
      v53 = 0LL;
      if ( ((__int64)punkSite[100].lpVtbl & 0x20000) != 0 )
        goto LABEL_33;
      v12 = punkSite[152].lpVtbl;
      if ( !v12 )
        goto LABEL_33;
      if ( (*(int (__fastcall **)(struct IUnknownVtbl *, void *, LRESULT *))v12->QueryInterface)(
             v12,
             &unk_18061E848,
             &v53) < 0 )
        goto LABEL_32;
      v13 = (*(__int64 (__fastcall **)(LRESULT, __int64, COLORREF *))(*(_QWORD *)v53 + 40LL))(v53, 2LL, &v50);
      v14 = v50;
      if ( v13 < 0 )
        v14 = -1;
      v50 = v14;
      if ( (*((int (__fastcall **)(struct IUnknownVtbl *, int *))punkSite[152].lpVtbl->QueryInterface + 6))(
             punkSite[152].lpVtbl,
             &v54) < 0
        || !v54 )
      {
        v18 = v50;
LABEL_30:
        SolidBrush = CreateSolidBrush(v18);
        if ( SolidBrush )
        {
          GetClientRect(hWndRemove, &Rect);
          FillRect((HDC)wParam, &Rect, SolidBrush);
          DeleteObject(SolidBrush);
        }
        goto LABEL_32;
      }
      v15 = hWndRemove;
      v16 = GetParent(hWndRemove);
      if ( wParam )
        v17 = (HDC)wParam;
      else
        v17 = BeginPaint(v15, &Paint);
      if ( v16 )
      {
        Points = 0LL;
        SetBkMode(v17, 1);
        MapWindowPoints(v15, v16, &Points, 1u);
        OffsetWindowOrgEx(v17, Points.x, Points.y, &Points);
        v9 = SendMessageW(v16, 0x14u, (WPARAM)v17, 0LL);
        SetWindowOrgEx(v17, Points.x, Points.y, 0LL);
      }
      if ( !wParam )
        EndPaint(v15, &Paint);
      if ( !v9 )
      {
        v18 = GetSysColor(5);
        v50 = v18;
        goto LABEL_30;
      }
LABEL_32:
      v9 = v53;
LABEL_33:
      if ( v9 )
        (*(void (__fastcall **)(LRESULT))(*(_QWORD *)v9 + 16LL))(v9);
      v10 = 1LL;
      break;
    case 0x15u:
      sub_180083CBC((__int64)punkSite);
      v23 = punkSite[80].lpVtbl;
      if ( v23 )
        SendMessageW((HWND)v23, Msg, wParam, (LPARAM)lParam);
      return v10;
    case 0x1Au:
      if ( !wParam && !lParam )
        sub_1800329AC((__int64)punkSite, (__int64)hWnd, (__int64)&_ImageBase);
      sub_180069770(punkSite, wParam, (const WCHAR *)lParam);
      v21 = punkSite[80].lpVtbl;
      if ( v21 )
        SendMessageW((HWND)v21, Msg, wParam, (LPARAM)lParam);
      sub_180074260(dword_180705E88, 1u, 0);
      if ( sub_18006B250(Msg, (const WCHAR *)lParam) )
      {
        p_hWndRemove = &hWndRemove;
        v48[0] = retaddr;
        v48[1] = "shell\\shell32\\defview.cpp";
        v48[2] = "DefView_FlushHandles";
        v49 = 7060;
        sub_180074260(dword_180705E88, 1u, 103);
        sub_180087AB0(&v46);
        v22 = sub_180122248(&p_hWndRemove);
        if ( v22 < 0 )
          sub_180202C24((unsigned int)v22, &v46, 10397285LL, v48);
        if ( v46 )
          *(_DWORD *)(v46 + 16) = v47;
      }
      return v10;
    case 0x1Du:
      v24 = punkSite[105].lpVtbl;
      if ( v24 )
        (*((void (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD))v24->QueryInterface + 3))(v24, 107LL, 0LL);
      return v10;
    case 0x2Bu:
    case 0x2Cu:
      return sub_180222594(punkSite, hWnd, Msg);
    case 0x34u:
      if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 )
        sub_180083CBC((__int64)punkSite);
      return v10;
    case 0x53u:
      v25 = punkSite[70].lpVtbl;
      LOBYTE(v10) = v25 == 0LL;
      LOBYTE(v9) = v25 != 0LL;
      goto LABEL_123;
    case 0x7Bu:
      if ( ((__int64)punkSite[100].lpVtbl & 0x20000) == 0 )
      {
        if ( (qword_180705B40 & 1) != 0 )
          sub_180085790((__int64)punkSite, &stru_18064B720, (__int64)&_ImageBase, 1u, (PEVENT_DATA_DESCRIPTOR)v60);
        sub_180221FB0(punkSite, lParam);
      }
      return v10;
    case 0x82u:
      punkSite[79].lpVtbl = 0LL;
      SetWindowLongPtrW((HWND)hWnd, 0, 0LL);
      sub_18005223C();
      sub_1800D4720((volatile signed __int32 *)punkSite);
      return v10;
    default:
      return DefWindowProcW(v7, Msg, wParam, (LPARAM)lParam);
  }
  return v10;
}
