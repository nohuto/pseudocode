/*
 * XREFs of ?_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z @ 0x69BAEB8D
 * Callers:
 *     ?WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z @ 0x69BAE0DE (-WndProc@CViewSlider@@AAGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D (-SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z.c)
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     _LoadIconWithScaleDown@20 @ 0x698E1683 (_LoadIconWithScaleDown@20.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SetWindowSubclass@16 @ 0x69951857 (_SetWindowSubclass@16.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     _ImageList_ReplaceIcon@12 @ 0x699552AB (_ImageList_ReplaceIcon@12.c)
 *     _ImageList_Create@20 @ 0x699552F4 (_ImageList_Create@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SliderPosFromViewMode@@YGHIH@Z @ 0x69BADAF6 (-SliderPosFromViewMode@@YGHIH@Z.c)
 *     ?_AdjustStartPosition@CViewSlider@@AAEXH@Z @ 0x69BAE560 (-_AdjustStartPosition@CViewSlider@@AAEXH@Z.c)
 *     ?_LoadStringAndRemoveSeperators@CViewSlider@@AAEXHPAGH@Z @ 0x69BAE791 (-_LoadStringAndRemoveSeperators@CViewSlider@@AAEXHPAGH@Z.c)
 *     _ImageList_SetBkColor@8 @ 0x69CEE5A7 (_ImageList_SetBkColor@8.c)
 *     _InitCommonControlsEx@4 @ 0x69CEE5EA (_InitCommonControlsEx@4.c)
 */

int __userpurge CViewSlider::_OnCreate@<eax>(CViewSlider *this@<ecx>, int a2@<edi>, HWND hwnd)
{
  CViewSlider *v3; // ebx
  int v4; // ecx
  HWND Window; // eax
  int v6; // ecx
  unsigned int v7; // esi
  int v8; // eax
  char *v9; // ecx
  int (__thiscall *v10)(_DWORD, _DWORD, char *, char *); // ecx
  UINT v11; // esi
  char *v12; // edi
  HWND v13; // eax
  struct _IMAGELIST *v14; // eax
  CViewSlider *v15; // ecx
  int (__thiscall *v16)(_DWORD, _DWORD, unsigned int *); // ecx
  int v17; // eax
  int v18; // edi
  unsigned int v19; // esi
  HWND *v20; // ebx
  HWND *y; // ebx
  bool v22; // zf
  SHORT AsyncKeyState; // ax
  int v24; // ecx
  HWND v26; // [esp-1Ch] [ebp-1A8h]
  WPARAM v27; // [esp-8h] [ebp-194h]
  WPARAM v28; // [esp-8h] [ebp-194h]
  WPARAM v29; // [esp-8h] [ebp-194h]
  WPARAM v30; // [esp-8h] [ebp-194h]
  WPARAM v31; // [esp-8h] [ebp-194h]
  WPARAM v32; // [esp-8h] [ebp-194h]
  WPARAM v33; // [esp-8h] [ebp-194h]
  WPARAM v34; // [esp-8h] [ebp-194h]
  WPARAM v35; // [esp-8h] [ebp-194h]
  WPARAM v36; // [esp-8h] [ebp-194h]
  WPARAM v37; // [esp-8h] [ebp-194h]
  WPARAM v38; // [esp-8h] [ebp-194h]
  WPARAM v39; // [esp-8h] [ebp-194h]
  LRESULT (__stdcall *v40)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR); // [esp-4h] [ebp-190h]
  HWND v41; // [esp-4h] [ebp-190h]
  UINT_PTR v42; // [esp+0h] [ebp-18Ch]
  LPARAM v43; // [esp+0h] [ebp-18Ch]
  LPARAM v44; // [esp+0h] [ebp-18Ch]
  LPARAM v45; // [esp+0h] [ebp-18Ch]
  LPARAM v46; // [esp+0h] [ebp-18Ch]
  LPARAM v47; // [esp+0h] [ebp-18Ch]
  int v48; // [esp+0h] [ebp-18Ch]
  LPARAM v49; // [esp+0h] [ebp-18Ch]
  LPARAM v50; // [esp+0h] [ebp-18Ch]
  LPARAM v51; // [esp+0h] [ebp-18Ch]
  LPARAM v52; // [esp+0h] [ebp-18Ch]
  int *v53; // [esp+4h] [ebp-188h]
  DWORD_PTR v54; // [esp+8h] [ebp-184h]
  CViewSlider *v55; // [esp+Ch] [ebp-180h]
  int v56; // [esp+10h] [ebp-17Ch]
  UINT v57; // [esp+14h] [ebp-178h]
  int cy; // [esp+18h] [ebp-174h] BYREF
  int v59; // [esp+1Ch] [ebp-170h]
  unsigned int v60; // [esp+20h] [ebp-16Ch]
  HLOCAL hMem; // [esp+24h] [ebp-168h] BYREF
  int v62; // [esp+28h] [ebp-164h]
  HICON phico; // [esp+2Ch] [ebp-160h] BYREF
  int v64; // [esp+30h] [ebp-15Ch] BYREF
  int v65; // [esp+34h] [ebp-158h]
  int v66; // [esp+38h] [ebp-154h]
  int v67; // [esp+3Ch] [ebp-150h]
  int v68; // [esp+40h] [ebp-14Ch]
  _DWORD v69[2]; // [esp+44h] [ebp-148h] BYREF
  int v70; // [esp+4Ch] [ebp-140h]
  int v71; // [esp+50h] [ebp-13Ch]
  int v72; // [esp+54h] [ebp-138h] BYREF
  int v73; // [esp+58h] [ebp-134h]
  int v74; // [esp+5Ch] [ebp-130h]
  int v75; // [esp+60h] [ebp-12Ch]
  INITCOMMONCONTROLSEX picce; // [esp+64h] [ebp-128h] BYREF
  tagPOINT Point; // [esp+6Ch] [ebp-120h] BYREF
  unsigned int v78; // [esp+74h] [ebp-118h] BYREF
  _DWORD v79[4]; // [esp+78h] [ebp-114h]
  _DWORD v80[2]; // [esp+88h] [ebp-104h] BYREF
  int v81; // [esp+90h] [ebp-FCh]
  int v82; // [esp+94h] [ebp-F8h]
  WPARAM wParam; // [esp+98h] [ebp-F4h]
  int v84; // [esp+A0h] [ebp-ECh]
  int v85; // [esp+A4h] [ebp-E8h]
  RECT rc; // [esp+A8h] [ebp-E4h] BYREF
  WCHAR String[102]; // [esp+B8h] [ebp-D4h] BYREF

  v62 = -1;
  v3 = this;
  HIDWORD(v54) = this;
  *((_DWORD *)this + 8) = hwnd;
  *((_DWORD *)this + 26) = OpenThemeData(hwnd, L"Menu");
  if ( TResourceStringAllocCopyEx<unsigned short *>(g_hinst, a2, v4, ResourceStringAllocCopyExLocalAlloc, v4, &hMem) >= 0 )
  {
    SHFusionCreateWindowEx(0, L"Static", (LPCWSTR)hMem, 0x40000000u, 0, 0, 0, 0, *((HWND *)v3 + 8), 0, g_hinst, 0);
    LocalFree(hMem);
  }
  Window = SHFusionCreateWindowEx(
             0,
             L"msctls_trackbar32",
             0,
             0x40000C12u,
             g_nStartX,
             g_nSliderTop.unused,
             g_sSlider,
             dword_69D433A0,
             *((HWND *)v3 + 8),
             0,
             g_hinst,
             0);
  *((_DWORD *)v3 + 9) = Window;
  if ( Window )
  {
    v40 = (LRESULT (__stdcall *)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR))*((_DWORD *)v3 + 8);
    v62 = 0;
    SetWindowSubclass((HWND)1, v40, v42, v54);
    SetFocus(*((HWND *)v3 + 9));
    SendMessageW(*((HWND *)v3 + 9), 0x406u, 0xA0000000000000uLL, v43);
    v69[0] = 0;
    v69[1] = 0;
    v70 = 0;
    v71 = 0;
    HIDWORD(v27) = v69;
    LODWORD(v27) = 0;
    SendMessageW(*((HWND *)v3 + 9), 0x41Au, v27, v44);
    v72 = 0;
    v73 = 0;
    v74 = 0;
    v75 = 0;
    HIDWORD(v28) = &v72;
    LODWORD(v28) = 0;
    SendMessageW(*((HWND *)v3 + 9), 0x419u, v28, v45);
    v6 = (v75 - v73) / 2;
    *((_DWORD *)v3 + 30) = v69[0] + v6 + g_nSliderTop.unused;
    v7 = 1;
    *((_DWORD *)v3 + 37) = v70 + g_nSliderTop.unused - v6;
    hMem = (char *)v3 + 124;
    do
    {
      HIDWORD(v29) = 160 - (_DWORD)(&g_rguSnapSpots)[v7];
      LODWORD(v29) = 0;
      SendMessageW(*((HWND *)v3 + 9), 0x404u, v29, v46);
      v8 = SendMessageW((HWND)*((_DWORD *)v3 + 9), 0x40Fu, v7 - 1, v47);
      v9 = (char *)hMem;
      ++v7;
      *(_DWORD *)hMem = g_nSliderTop.unused + v8;
      hMem = v9 + 4;
    }
    while ( v7 < 7 );
    v10 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)v3 + 2) + 144);
    if ( v10(v10, *((_DWORD *)v3 + 2), (char *)v3 + 152, (char *)v3 + 116) >= 0 )
    {
      HIDWORD(v30) = 160 - (_DWORD)SliderPosFromViewMode(*((_DWORD *)v3 + 38), *((int **)v3 + 29));
      LODWORD(v30) = 1;
      SendMessageW(*((HWND *)v3 + 9), 0x405u, v30, v46);
    }
    SendMessageW(*((HWND *)v3 + 9), 0x417u, 0x200000000uLL, v46);
    ShowWindow(*((HWND *)v3 + 9), 5);
    v56 = 8;
    picce.dwSize = 8;
    v79[0] = 63001;
    v79[1] = 63008;
    v79[2] = 63009;
    v79[3] = 63010;
    v80[0] = 63000;
    v80[1] = 62998;
    v81 = 62999;
    v82 = 63011;
    wParam = 0x25C0000025BLL;
    v84 = 605;
    v85 = 606;
    rc.left = 602;
    rc.top = 600;
    rc.right = 601;
    rc.bottom = 607;
    picce.dwICC = 4;
    InitCommonControlsEx(&picce);
    SHLogicalToPhysicalDPIMetric(49, *((struct HWND__ **)v3 + 8), (HWND)&cy, v48, v53);
    v59 = 8;
    v60 = 0;
    v64 = 0;
    v11 = 31136;
    hMem = (HLOCAL)31136;
    v65 = 0;
    v66 = 4;
    v67 = 0;
    v68 = 0;
    v12 = (char *)v3 + 40;
    Point.y = (LONG)v3 + 40;
    do
    {
      v13 = SHFusionCreateWindowEx(
              0,
              L"ToolbarWindow32",
              0,
              0x4001195Cu,
              g_sSlider + 2 * g_nStartX,
              *((_DWORD *)v12 + 20) - dword_69D433A8 / 2 + 2,
              g_sButton,
              dword_69D433A8,
              *((HWND *)v3 + 8),
              0,
              g_hinst,
              0);
      *(_DWORD *)v12 = v13;
      if ( v13 )
      {
        SendMessageW(v13, 0x41Eu, 0x14uLL, v42);
        HIDWORD(v31) = (unsigned __int16)cy | ((unsigned __int16)cy << 16);
        LODWORD(v31) = 0;
        SendMessageW(*(HWND *)v12, 0x420u, v31, v49);
        HIDWORD(v32) = (unsigned __int16)g_nButtonPadding | ((unsigned __int16)g_nButtonPadding << 16);
        LODWORD(v32) = 0;
        SendMessageW(*(HWND *)v12, 0x457u, v32, v50);
        v14 = ImageList_Create(cy, cy, 0x21u, 1, 0);
        *((_DWORD *)v12 + 8) = v14;
        ImageList_SetBkColor(v14, 0xFFFFFFFF);
        if ( *((_DWORD *)v12 + 8) )
        {
          if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)LOWORD(v79[v60 / 4]), cy, cy, &phico) >= 0 )
          {
            ImageList_ReplaceIcon(*((HIMAGELIST *)v12 + 8), -1, phico);
            DestroyIcon(phico);
          }
          HIDWORD(v33) = *((_DWORD *)v12 + 8);
          LODWORD(v33) = 0;
          SendMessageW(*(HWND *)v12, 0x430u, v33, v51);
        }
        v57 = v11;
        if ( hMem == (HLOCAL)31142 )
        {
          v16 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)v3 + 2) + 100);
          if ( v16(v16, *((_DWORD *)v3 + 2), &v78) < 0 || (v11 = 31144, (v78 & 0x2000000) == 0) )
            v11 = v57;
        }
        CViewSlider::_LoadStringAndRemoveSeperators(v15, v11, String, (int)v15);
        SetWindowTextW(*(HWND *)v12, String);
        HIDWORD(v34) = (unsigned __int16)v11;
        LODWORD(v34) = g_hinst;
        SendMessageW(*(HWND *)v12, 0x44Du, v34, v51);
        v65 = *(_DWORD *)((char *)&wParam + v60);
        HIDWORD(v35) = &v64;
        LODWORD(v35) = 1;
        SendMessageW(*(HWND *)v12, 0x444u, v35, v52);
        ShowWindow(*(HWND *)v12, 5);
        v17 = v62;
        v11 = (UINT)hMem;
      }
      else
      {
        v17 = -1;
        v62 = -1;
      }
      v60 += 4;
      ++v11;
      v12 += 4;
      hMem = (HLOCAL)v11;
      --v59;
    }
    while ( v59 );
    if ( v17 )
      goto LABEL_37;
    v18 = g_sButton;
    v19 = 0;
    v20 = (HWND *)((char *)v3 + 40);
    do
    {
      HIDWORD(v36) = v80;
      LODWORD(v36) = *((_DWORD *)&wParam + v19);
      SendMessageW(*v20, 0x433u, v36, v42);
      if ( v18 <= v81 - v80[0] )
        v18 = v81 - v80[0];
      ++v19;
      ++v20;
    }
    while ( v19 < 8 );
    v26 = (HWND)*((_DWORD *)v55 + 8);
    v59 = g_sDefaultDropDown + v18 + 2 * g_nStartX - g_sButton;
    SetWindowPos(v26, 0, 0, 0, v59, nHeight, 0x16u);
    y = (HWND *)Point.y;
    v78 = (unsigned __int16)v18 | ((unsigned __int16)v18 << 16);
    do
    {
      SetWindowPos(*y, 0, 0, 0, v18, dword_69D433A8, 0x16u);
      HIDWORD(v37) = (unsigned __int16)v18 | ((unsigned __int16)v18 << 16);
      LODWORD(v37) = 0;
      SendMessageW(*y, 0x43Bu, v37, v42);
      v22 = v56-- == 1;
      ++y;
    }
    while ( !v22 );
    v3 = v55;
    CViewSlider::_AdjustStartPosition(v55, v59);
    if ( GetSystemMetrics(23) )
      AsyncKeyState = GetAsyncKeyState(2);
    else
      AsyncKeyState = GetAsyncKeyState(1);
    if ( AsyncKeyState < 0 )
    {
      if ( GetCursorPos(&Point) )
      {
        if ( PtInRect((const RECT *)((char *)v55 + 12), Point) )
        {
          memset(&rc, 0, sizeof(rc));
          HIDWORD(v38) = &rc;
          LODWORD(v38) = 0;
          SendMessageW(*((HWND *)v55 + 9), 0x419u, v38, v42);
          ScreenToClient(*((HWND *)v55 + 9), &Point);
          if ( PtInRect(&rc, Point) )
          {
            HIDWORD(v39) = LOWORD(Point.x) | (LOWORD(Point.y) << 16);
            LODWORD(v39) = 0;
            SendMessageW(*((HWND *)v55 + 9), 0x201u, v39, v42);
          }
        }
      }
    }
  }
  if ( v62 )
  {
LABEL_37:
    v41 = (HWND)*((_DWORD *)v3 + 8);
    *((_DWORD *)v3 + 27) = 1;
    DestroyWindow(v41);
    goto LABEL_39;
  }
  SendMessageW(*((HWND *)v3 + 8), 0x127u, 3uLL, v42);
LABEL_39:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v24,
      (const EVENT_DESCRIPTOR *)ViewControl_UserSplitButtonClick_Stop,
      v24,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  return v62;
}
