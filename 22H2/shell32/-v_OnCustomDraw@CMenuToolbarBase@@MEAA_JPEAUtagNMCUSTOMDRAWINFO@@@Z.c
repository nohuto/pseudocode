/*
 * XREFs of ?v_OnCustomDraw@CMenuToolbarBase@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x18056BE90
 * Callers:
 *     ?v_OnCustomDraw@CMenuSFToolbar@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z @ 0x180572C20 (-v_OnCustomDraw@CMenuSFToolbar@@MEAA_JPEAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x180564738 (-SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 *     ?GetTBImageListWidth@@YAHPEAUHWND__@@@Z @ 0x180568B30 (-GetTBImageListWidth@@YAHPEAUHWND__@@@Z.c)
 *     ?_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180569530 (-_DrawChevron@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?_DrawMenuArrowGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x1805698F8 (-_DrawMenuArrowGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 *     ?_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z @ 0x1805699AC (-_DrawMenuGlyph@CMenuToolbarBase@@IEAAXPEAUHDC__@@PEAUHFONT__@@PEBUtagRECT@@DKPEBUtagSIZE@@@Z.c)
 *     ?_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z @ 0x18056B4D8 (-_PaintButton3D@CMenuToolbarBase@@IEAAXPEAUHDC__@@HPEBUtagRECT@@K@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::v_OnCustomDraw(CMenuToolbarBase *this, struct tagNMCUSTOMDRAWINFO *a2)
{
  int v3; // esi
  unsigned int v5; // r15d
  __int16 v6; // ax
  RECT *p_rc; // r14
  RECT rc; // xmm6
  __int16 v9; // r13
  __int64 v10; // rdx
  DWORD v11; // r12d
  COLORREF SysColor; // eax
  WPARAM v13; // r8
  HWND v14; // rcx
  HDC hdc; // rdx
  UINT uItemState; // ecx
  int v17; // r14d
  HWND v18; // rcx
  HDC v19; // rdx
  int right; // r8d
  __int64 v21; // rax
  __int16 v22; // r12
  void *v23; // rcx
  RECT *v24; // r15
  LONG v25; // eax
  DWORD v26; // eax
  int v27; // eax
  bool v28; // zf
  WPARAM v29; // r8
  HWND v30; // rcx
  int v31; // edx
  __int64 v32; // rax
  LONG v33; // eax
  int v34; // ecx
  UINT v35; // ecx
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int v38; // r14d
  void *v39; // rcx
  DWORD v40; // eax
  __int64 v41; // rax
  DWORD v42; // eax
  __int64 v43; // rcx
  HWND v44; // rdx
  HWND v45; // rcx
  int v46; // ebx
  struct tagRECT v48; // [rsp+48h] [rbp-C0h] BYREF
  tagRECT pColor; // [rsp+58h] [rbp-B0h] BYREF
  struct tagRECT v50; // [rsp+68h] [rbp-A0h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-90h] BYREF
  _WORD lParam[264]; // [rsp+88h] [rbp-80h] BYREF

  v3 = 0;
  v5 = 0;
  if ( a2->dwDrawStage == 1 )
    return 48;
  if ( a2->dwDrawStage == 3 )
  {
    if ( *((_QWORD *)this + 13) )
    {
      v44 = (HWND)*((_QWORD *)this + 14);
      if ( !v44 )
        return v5;
      v45 = (HWND)*((_QWORD *)this + 2);
      *(_QWORD *)&pColor.left = 0LL;
      MapWindowPoints(v45, v44, (LPPOINT)&pColor, 1u);
      OffsetWindowOrgEx(a2->hdc, pColor.left, pColor.top, (LPPOINT)&pColor);
      v46 = SendMessageW(*((HWND *)this + 14), 0x14u, (WPARAM)a2->hdc, 0LL);
      SetWindowOrgEx(a2->hdc, pColor.left, pColor.top, 0LL);
      if ( !v46 )
        return v5;
    }
    else
    {
      GetClientRect(*((HWND *)this + 2), &Rect);
      HIDWORD(a2[1].hdc) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL);
      SHFillRectClr(a2->hdc, &Rect, *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL));
    }
    return 4;
  }
  if ( a2->dwDrawStage != 65537 )
  {
    if ( a2->dwDrawStage != 65538 || (*((_BYTE *)this + 120) & 2) == 0 )
      return v5;
    v6 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
           this,
           LODWORD(a2->dwItemSpec));
    p_rc = &a2->rc;
    rc = a2->rc;
    v9 = v6;
    v10 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
    v50 = rc;
    v11 = *(_DWORD *)(v10 + 96);
    if ( *(_DWORD *)(v10 + 108) )
    {
      if ( (a2->uItemState & 0x41) == 0 )
      {
LABEL_12:
        v13 = *((int *)this + 15);
        v14 = (HWND)*((_QWORD *)this + 2);
        lParam[0] = 0;
        SendMessageW(v14, 0x44Bu, v13, (LPARAM)lParam);
        if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) || lParam[0])
          && (*((_BYTE *)this + 120) & 1) != 0
          && *((_DWORD *)this + 15) == LODWORD(a2->dwItemSpec) )
        {
          CMenuToolbarBase::_DrawChevron(this, a2->hdc, &a2->rc, (a2->uItemState & 0xC0) != 0, a2->uItemState & 1);
        }
        if ( (v9 & 0x20) != 0 )
        {
          hdc = a2->hdc;
          v50.right = v50.left + v50.bottom - v50.top;
          CMenuToolbarBase::_DrawMenuGlyph(
            this,
            hdc,
            *(HFONT *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 48LL),
            &v50,
            97,
            v11,
            0LL);
          rc = *p_rc;
          v50 = *p_rc;
        }
        if ( (v9 & 8) != 0 )
        {
          pColor.left = v11;
          if ( *((_QWORD *)this + 13) )
          {
            uItemState = a2->uItemState;
            v17 = 4;
            if ( (uItemState & 4) == 0 )
            {
              if ( (uItemState & 0x48) == 0x48 )
              {
                v17 = 6;
              }
              else if ( (uItemState & 0x40) != 0 )
              {
                v17 = 2;
              }
              else
              {
                v17 = 1;
                if ( (uItemState & 8) != 0 )
                  v17 = 5;
              }
            }
            GetThemeColor(*((HTHEME *)this + 13), 0, v17, 3803, (COLORREF *)&pColor);
          }
          v18 = (HWND)*((_QWORD *)this + 2);
          v48 = rc;
          GetClientRect(v18, &Rect);
          v19 = a2->hdc;
          right = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rc, 8));
          v21 = *((_QWORD *)this + 5);
          if ( Rect.right < right )
            right = Rect.right;
          v48.right = right;
          v48.left = right - *(_DWORD *)(*(_QWORD *)(v21 + 280) + 12LL);
          CMenuToolbarBase::_DrawMenuArrowGlyph(this, v19, &v48, pColor.left);
        }
        if ( !*((_QWORD *)this + 13) )
          CMenuToolbarBase::_PaintButton3D(this, a2->hdc, a2->dwItemSpec, &v50, v9);
        return v5;
      }
      if ( !*((_QWORD *)this + 13) )
      {
        SysColor = GetSysColor(13);
        SHOutlineRect(a2->hdc, &a2->rc, SysColor);
        goto LABEL_12;
      }
    }
    if ( (a2->uItemState & 0x41) != 0 )
      v11 = GetSysColor(14);
    goto LABEL_12;
  }
  if ( (*((_BYTE *)this + 120) & 2) != 0 )
  {
    v22 = (*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
            this,
            LODWORD(a2->dwItemSpec));
    if ( a2->dwItemSpec == -1LL )
    {
      v23 = (void *)*((_QWORD *)this + 13);
      v24 = &a2->rc;
      if ( v23 )
      {
        DrawThemeBackground(v23, a2->hdc, 2, 0, &a2->rc, 0LL);
      }
      else
      {
        v25 = HIDWORD(*(_QWORD *)&v24->left) + 3;
        pColor = *v24;
        pColor.top = v25;
        pColor.right -= GetSystemMetrics(45);
        pColor.left += GetSystemMetrics(45);
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) )
        {
          pColor.bottom = pColor.top + 1;
          v26 = GetSysColor(16);
          SHFillRectClr(a2->hdc, &pColor, v26);
        }
        else
        {
          DrawEdge(a2->hdc, &pColor, 6u, 2u);
        }
        CMenuToolbarBase::_PaintButton3D(this, a2->hdc, -1, &a2->rc, v22);
      }
      v5 = 4;
    }
    else
    {
      a2[1].dwDrawStage = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 96LL);
      if ( (v22 & 0x800) != 0 )
        a2[1].dwDrawStage = GetSysColor(16);
      LODWORD(a2[1].dwItemSpec) += 4 - *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 16LL);
      if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL)
        || GetSystemMetrics(4096)
        || GetSystemMetrics(8193) )
      {
        v27 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 88LL);
      }
      else
      {
        v27 = -1;
      }
      HIDWORD(a2[1].hdc) = v27;
      if ( *((_QWORD *)this + 13) )
        v28 = (v22 & 8) == 0;
      else
        v28 = (*((_BYTE *)this + 120) & 0x10) == 0;
      if ( !v28 )
        LODWORD(a2[1].dwItemSpec) -= *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 12LL);
      v29 = *((int *)this + 15);
      v30 = (HWND)*((_QWORD *)this + 2);
      lParam[0] = 0;
      SendMessageW(v30, 0x44Bu, v29, (LPARAM)lParam);
      v31 = *((_DWORD *)this + 30);
      if ( (v31 & 1) == 0
        || *((_DWORD *)this + 15) != LODWORD(a2->dwItemSpec)
        || *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL)
        || lParam[0] )
      {
        v32 = *((_QWORD *)this + 13);
        if ( !v32 )
        {
          v32 = 0LL;
          if ( (a2->uItemState & 0x49) != 0 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 108LL) )
            {
              v33 = GetSysColor(29);
              v34 = 29;
            }
            else
            {
              v33 = GetSysColor(13);
              v34 = 13;
            }
            a2[1].rc.top = v33;
            HIDWORD(a2[1].hdc) = GetSysColor(v34);
            a2[1].dwDrawStage = GetSysColor(14);
            v5 = 0x20000;
            v31 = *((_DWORD *)this + 30);
            v32 = *((_QWORD *)this + 13);
          }
        }
        if ( (v31 & 8) != 0 )
        {
          v35 = a2->uItemState;
          if ( !v32 )
          {
            v35 |= 4u;
            a2->uItemState = v35;
          }
          a2[1].dwDrawStage = HIDWORD(a2[1].hdc);
          if ( (v35 & 0x40) != 0 )
            v5 |= 0x100000u;
        }
        if ( (v22 & 0x400) != 0 && (a2->uItemState & 0x49) == 0 )
        {
          v28 = *((_QWORD *)this + 13) == 0LL;
          v36 = *((_QWORD *)this + 5);
          v50 = a2->rc;
          v37 = *(_QWORD *)(v36 + 280);
          v38 = *(_DWORD *)(v37 + 92);
          if ( !v28 )
            v38 = 2;
          if ( *(_DWORD *)(v37 + 108) )
            v50.right = v50.left + 5 + GetTBImageListWidth(*((HWND *)this + 2));
          else
            HIDWORD(a2[1].hdc) = -1;
          SHFillRectClr(a2->hdc, &v50, v38);
        }
        if ( (v22 & 0x2000) != 0 && (a2->uItemState & 0x49) == 0 )
        {
          v39 = (void *)*((_QWORD *)this + 13);
          if ( v39 )
          {
            DrawThemeBackground(v39, a2->hdc, 1, 0, &a2->rc, 0LL);
            v5 |= 0x400000u;
          }
          else
          {
            HIDWORD(a2[1].hdc) = -1;
            v40 = GetSysColor(24);
            SHFillRectClr(a2->hdc, &a2->rc, v40);
            a2[1].dwDrawStage = GetSysColor(23);
          }
        }
        if ( !*((_QWORD *)this + 13) )
          v5 |= 0x50000u;
      }
      else
      {
        LOBYTE(v3) = (a2->uItemState & 0xC0) != 0;
        CMenuToolbarBase::_DrawChevron(this, a2->hdc, &a2->rc, v3, a2->uItemState & 1);
        v5 = 4;
      }
    }
  }
  else
  {
    v41 = *((_QWORD *)this + 5);
    if ( (*(_DWORD *)(v41 + 336) & 0x8000) != 0 )
      v42 = *(_DWORD *)(*(_QWORD *)(v41 + 280) + 96LL);
    else
      v42 = GetSysColor(16);
    a2[1].dwDrawStage = v42;
    v43 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
    if ( (*(_DWORD *)(v43 + 104) || *(_DWORD *)(v43 + 108)) && (a2->uItemState & 0x49) != 0 )
    {
      a2[1].rc.top = GetSysColor(13);
      HIDWORD(a2[1].hdc) = GetSysColor(13);
      a2[1].dwDrawStage = GetSysColor(14);
      if ( !*((_QWORD *)this + 13) )
        v5 = 458752;
    }
  }
  v5 |= 0x80010u;
  return v5;
}
