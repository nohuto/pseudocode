/*
 * XREFs of ?v_OnCustomDraw@CMenuToolbarBase@@MAEJPAUtagNMCUSTOMDRAWINFO@@@Z @ 0x69CE1730
 * Callers:
 *     ?v_OnCustomDraw@CMenuStaticToolbar@@UAEJPAUtagNMCUSTOMDRAWINFO@@@Z @ 0x69CE6DA0 (-v_OnCustomDraw@CMenuStaticToolbar@@UAEJPAUtagNMCUSTOMDRAWINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHOutlineRect@@YGXPAUHDC__@@PBUtagRECT@@K@Z @ 0x69CDB859 (-SHOutlineRect@@YGXPAUHDC__@@PBUtagRECT@@K@Z.c)
 *     ?GetTBImageListWidth@@YGHPAUHWND__@@@Z @ 0x69CDEFD9 (-GetTBImageListWidth@@YGHPAUHWND__@@@Z.c)
 *     ?_DrawChevron@CMenuToolbarBase@@IAEXPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69CDF6CF (-_DrawChevron@CMenuToolbarBase@@IAEXPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?_DrawMenuArrowGlyph@CMenuToolbarBase@@IAEXPAUHDC__@@PBUtagRECT@@K@Z @ 0x69CDFA57 (-_DrawMenuArrowGlyph@CMenuToolbarBase@@IAEXPAUHDC__@@PBUtagRECT@@K@Z.c)
 *     ?_DrawMenuGlyph@CMenuToolbarBase@@IAEXPAUHDC__@@PAUHFONT__@@PBUtagRECT@@DKPBUtagSIZE@@@Z @ 0x69CDFACB (-_DrawMenuGlyph@CMenuToolbarBase@@IAEXPAUHDC__@@PAUHFONT__@@PBUtagRECT@@DKPBUtagSIZE@@@Z.c)
 *     ?_PaintButton3D@CMenuToolbarBase@@IAEXPAUHDC__@@HPBUtagRECT@@K@Z @ 0x69CE10C7 (-_PaintButton3D@CMenuToolbarBase@@IAEXPAUHDC__@@HPBUtagRECT@@K@Z.c)
 */

int __thiscall CMenuToolbarBase::v_OnCustomDraw(HWND *this, struct tagNMCUSTOMDRAWINFO *a2)
{
  CMenuToolbarBase *v2; // edi
  int v3; // esi
  HTHEME *v4; // esi
  int v5; // eax
  COLORREF v6; // eax
  struct tagRECT *v7; // edi
  __int16 left; // ax
  LONG v9; // ecx
  int v10; // eax
  LONG v11; // ecx
  COLORREF v13; // eax
  DWORD v14; // eax
  int v15; // eax
  bool v16; // zf
  int v17; // edx
  int v18; // eax
  DWORD v19; // eax
  int v20; // ecx
  LONG right; // edx
  __int16 v22; // ax
  int v23; // eax
  int v24; // esi
  DWORD v25; // eax
  HWND v26; // eax
  DWORD SysColor; // eax
  int v28; // eax
  int v29; // esi
  HDC code; // [esp-Ch] [ebp-274h]
  HWND v31; // [esp-Ch] [ebp-274h]
  WPARAM v32; // [esp-8h] [ebp-270h]
  WPARAM v33; // [esp-8h] [ebp-270h]
  int v34; // [esp-4h] [ebp-26Ch]
  int v35; // [esp-4h] [ebp-26Ch]
  LPARAM v37; // [esp+0h] [ebp-268h]
  int StackCookie; // [esp+Ch] [ebp-25Ch]
  struct tagRECT v40; // [esp+14h] [ebp-254h] BYREF
  COLORREF pColor; // [esp+24h] [ebp-244h] BYREF
  tagRECT qrc; // [esp+28h] [ebp-240h] BYREF
  struct tagRECT v43; // [esp+38h] [ebp-230h] BYREF
  tagRECT Rect; // [esp+48h] [ebp-220h] BYREF
  _WORD v45[262]; // [esp+58h] [ebp-210h] BYREF

  v2 = (CMenuToolbarBase *)this;
  v3 = 0;
  StackCookie = 0;
  switch ( HIDWORD(a2->hdr.idFrom) )
  {
    case 1:
      return 48;
    case 3:
      if ( this[19] )
      {
        if ( !this[20] )
          return v3;
        qrc.left = 0;
        v31 = this[20];
        qrc.top = 0;
        MapWindowPoints(this[2], v31, (LPPOINT)&qrc, 1u);
        OffsetWindowOrgEx((HDC)a2->hdr.code, qrc.left, qrc.top, (LPPOINT)&qrc);
        v29 = SendMessageW((HWND)*((_DWORD *)v2 + 20), 0x14u, a2->hdr.code, v37);
        SetWindowOrgEx((HDC)a2->hdr.code, qrc.left, qrc.top, 0);
        if ( !v29 )
          return 0;
      }
      else
      {
        GetClientRect(this[2], &Rect);
        a2[1].hdr.hwndFrom = *(HWND *)(*(_DWORD *)(*((_DWORD *)v2 + 5) + 156) + 56);
        SHFillRectClr(a2->hdr.code, &Rect, *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 5) + 156) + 56));
      }
      return 4;
    case 0x10001:
      if ( ((_BYTE)this[21] & 2) == 0 )
      {
        v26 = this[5];
        if ( ((_DWORD)v26[47] & 0x8000) != 0 )
          SysColor = *(_DWORD *)(*((_DWORD *)v26 + 39) + 64);
        else
          SysColor = GetSysColor(16);
        *(&a2->uItemState + 1) = SysColor;
        v28 = *(_DWORD *)(*((_DWORD *)v2 + 5) + 156);
        if ( (*(_DWORD *)(v28 + 72) || *(_DWORD *)(v28 + 76)) && (a2->rc.right & 0x49) != 0 )
        {
          LODWORD(a2[1].hdr.idFrom) = GetSysColor(13);
          a2[1].hdr.hwndFrom = (HWND)GetSysColor(13);
          *(&a2->uItemState + 1) = GetSysColor(14);
          if ( !*((_DWORD *)v2 + 19) )
            v3 = 458752;
        }
        return v3 | 0x80010;
      }
      v13 = (*((int (__thiscall **)(HWND *, LONG))*this + 15))(this, a2->rc.top);
      v16 = a2->rc.top == -1;
      pColor = v13;
      if ( v16 )
      {
        if ( *((_DWORD *)v2 + 19) )
        {
          DrawThemeBackground(*((HTHEME *)v2 + 19), (HDC)a2->hdr.code, 2, 0, (LPCRECT)(&a2->hdr.code + 1), 0);
        }
        else
        {
          qrc.left = *(&a2->hdr.code + 1);
          qrc.top = a2->dwDrawStage;
          qrc.right = (LONG)a2->hdc;
          qrc.bottom = a2->rc.left;
          qrc.top += 3;
          qrc.right -= GetSystemMetrics(45);
          qrc.left += GetSystemMetrics(45);
          if ( *(_DWORD *)(*((_DWORD *)this[5] + 39) + 76) )
          {
            qrc.bottom = qrc.top + 1;
            v14 = GetSysColor(16);
            SHFillRectClr(a2->hdr.code, &qrc, v14);
          }
          else
          {
            DrawEdge((HDC)a2->hdr.code, &qrc, 6u, 2u);
          }
          CMenuToolbarBase::_PaintButton3D(
            (CMenuToolbarBase *)this,
            (HDC)a2->hdr.code,
            0xFFFFFFFF,
            (const struct tagRECT *)(&a2->hdr.code + 1),
            pColor);
        }
        goto LABEL_66;
      }
      *(&a2->uItemState + 1) = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 5) + 156) + 64);
      if ( (v13 & 0x800) != 0 )
        *(&a2->uItemState + 1) = GetSysColor(16);
      *(&a2[1].hdr.code + 1) += 4 - *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 5) + 156) + 12);
      if ( !*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 5) + 156) + 76) || GetSystemMetrics(4096) || GetSystemMetrics(8193) )
        v15 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 5) + 156) + 56);
      else
        v15 = -1;
      a2[1].hdr.hwndFrom = (HWND)v15;
      if ( *((_DWORD *)v2 + 19) )
        v16 = (pColor & 8) == 0;
      else
        v16 = (*((_BYTE *)v2 + 84) & 0x10) == 0;
      if ( !v16 )
        *(&a2[1].hdr.code + 1) -= *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 5) + 156) + 8);
      v45[0] = 0;
      HIDWORD(v33) = v45;
      LODWORD(v33) = *((_DWORD *)v2 + 9);
      SendMessageW(*((HWND *)v2 + 2), 0x44Bu, v33, v37);
      v17 = *((_DWORD *)v2 + 21);
      if ( (v17 & 1) != 0
        && *((_DWORD *)v2 + 9) == a2->rc.top
        && !*(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 5) + 156) + 76)
        && !v45[0] )
      {
        CMenuToolbarBase::_DrawChevron(
          v2,
          (HDC)a2->hdr.code,
          (struct tagRECT *)(&a2->hdr.code + 1),
          (a2->rc.right & 0xC0) != 0,
          a2->rc.right & 1);
LABEL_66:
        v3 = 4;
        return v3 | 0x80010;
      }
      v18 = *((_DWORD *)v2 + 19);
      if ( v18 )
      {
        v20 = 0;
      }
      else
      {
        v18 = 0;
        if ( (a2->rc.right & 0x49) != 0 )
        {
          if ( *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v2 + 5) + 156) + 76) )
          {
            v19 = GetSysColor(29);
            v35 = 29;
          }
          else
          {
            v19 = GetSysColor(13);
            v35 = 13;
          }
          LODWORD(a2[1].hdr.idFrom) = v19;
          a2[1].hdr.hwndFrom = (HWND)GetSysColor(v35);
          *(&a2->uItemState + 1) = GetSysColor(14);
          v20 = 0x20000;
          v17 = *((_DWORD *)v2 + 21);
          v18 = *((_DWORD *)v2 + 19);
          StackCookie = 0x20000;
        }
        else
        {
          v20 = 0;
        }
      }
      if ( (v17 & 8) != 0 )
      {
        right = a2->rc.right;
        if ( !v18 )
        {
          right |= 4u;
          a2->rc.right = right;
        }
        *(&a2->uItemState + 1) = (UINT)a2[1].hdr.hwndFrom;
        if ( (right & 0x40) != 0 )
          StackCookie = v20 | 0x100000;
      }
      v22 = pColor;
      if ( (pColor & 0x400) != 0 && (a2->rc.right & 0x49) == 0 )
      {
        v43.left = *(&a2->hdr.code + 1);
        v43.top = a2->dwDrawStage;
        v43.right = (LONG)a2->hdc;
        v43.bottom = a2->rc.left;
        v2 = (CMenuToolbarBase *)this;
        v23 = *((_DWORD *)this[5] + 39);
        v24 = *(_DWORD *)(v23 + 60);
        if ( this[19] )
          v24 = 2;
        if ( *(_DWORD *)(v23 + 76) )
          v43.right = v43.left + 5 + GetTBImageListWidth(this[2]);
        else
          a2[1].hdr.hwndFrom = HWND_MESSAGE|0x2;
        SHFillRectClr(a2->hdr.code, &v43, v24);
        v22 = pColor;
      }
      if ( (v22 & 0x2000) != 0 && (a2->rc.right & 0x49) == 0 )
      {
        if ( *((_DWORD *)v2 + 19) )
        {
          DrawThemeBackground(*((HTHEME *)v2 + 19), (HDC)a2->hdr.code, 1, 0, (LPCRECT)(&a2->hdr.code + 1), 0);
          v3 = StackCookie | 0x400000;
          goto LABEL_94;
        }
        a2[1].hdr.hwndFrom = HWND_MESSAGE|0x2;
        v25 = GetSysColor(24);
        SHFillRectClr(a2->hdr.code, &a2->hdr.code + 1, v25);
        *(&a2->uItemState + 1) = GetSysColor(23);
      }
      v3 = StackCookie;
LABEL_94:
      if ( !*((_DWORD *)v2 + 19) )
        v3 |= 0x50000u;
      return v3 | 0x80010;
  }
  if ( HIDWORD(a2->hdr.idFrom) == 65538 && ((_BYTE)this[21] & 2) != 0 )
  {
    qrc.left = (*((int (__thiscall **)(HWND *, LONG))*this + 15))(this, a2->rc.top);
    v40.left = *(&a2->hdr.code + 1);
    v40.top = a2->dwDrawStage;
    v40.right = (LONG)a2->hdc;
    v40.bottom = a2->rc.left;
    v4 = (HTHEME *)this;
    v5 = *((_DWORD *)this[5] + 39);
    v16 = *(_DWORD *)(v5 + 76) == 0;
    pColor = *(_DWORD *)(v5 + 64);
    if ( !v16 )
    {
      if ( (a2->rc.right & 0x41) == 0 )
      {
LABEL_12:
        v7 = (struct tagRECT *)(&a2->hdr.code + 1);
LABEL_13:
        v45[0] = 0;
        HIDWORD(v32) = v45;
        LODWORD(v32) = this[9];
        SendMessageW(this[2], 0x44Bu, v32, v37);
        if ( (*(_DWORD *)(*((_DWORD *)this[5] + 39) + 76) || v45[0])
          && ((_BYTE)this[21] & 1) != 0
          && this[9] == (HWND)a2->rc.top )
        {
          CMenuToolbarBase::_DrawChevron(
            (CMenuToolbarBase *)this,
            (HDC)a2->hdr.code,
            v7,
            (a2->rc.right & 0xC0) != 0,
            a2->rc.right & 1);
        }
        left = qrc.left;
        if ( (qrc.left & 0x20) != 0 )
        {
          v40.right = v40.left + v40.bottom - v40.top;
          CMenuToolbarBase::_DrawMenuGlyph(
            (CMenuToolbarBase *)this,
            (HDC)a2->hdr.code,
            *(HGDIOBJ *)(*((_DWORD *)this[5] + 39) + 36),
            &v40,
            97,
            pColor,
            0);
          left = qrc.left;
          v40 = *v7;
          v4 = (HTHEME *)this;
        }
        if ( (left & 8) == 0 )
          goto LABEL_37;
        if ( !v4[19] )
        {
LABEL_33:
          v43 = v40;
          v4 = (HTHEME *)this;
          GetClientRect(this[2], &Rect);
          v11 = Rect.right;
          if ( Rect.right >= v40.right )
            v11 = v43.right;
          else
            v43.right = Rect.right;
          code = (HDC)a2->hdr.code;
          v43.left = v11 - *(_DWORD *)(*((_DWORD *)this[5] + 39) + 8);
          CMenuToolbarBase::_DrawMenuArrowGlyph((CMenuToolbarBase *)this, code, &v43, pColor);
          left = qrc.left;
LABEL_37:
          if ( !v4[19] )
            CMenuToolbarBase::_PaintButton3D((CMenuToolbarBase *)v4, (HDC)a2->hdr.code, a2->rc.top, &v40, left);
          return 0;
        }
        v9 = a2->rc.right;
        if ( (v9 & 4) != 0 )
        {
          v34 = 4;
        }
        else if ( (v9 & 0x48) == 0x48 )
        {
          v34 = 6;
        }
        else if ( (v9 & 0x40) != 0 )
        {
          v34 = 2;
        }
        else
        {
          if ( (v9 & 8) == 0 )
          {
            v10 = 1;
            goto LABEL_32;
          }
          v34 = 5;
        }
        v10 = v34;
LABEL_32:
        GetThemeColor(v4[19], 0, v10, 3803, &pColor);
        goto LABEL_33;
      }
      if ( !this[19] )
      {
        v6 = GetSysColor(13);
        v7 = (struct tagRECT *)(&a2->hdr.code + 1);
        SHOutlineRect((LONG *)&a2->hdr.code + 1, (HDC)a2->hdr.code, v6, (const struct tagRECT *)v37, HIDWORD(v37));
        goto LABEL_13;
      }
    }
    if ( (a2->rc.right & 0x41) != 0 )
      pColor = GetSysColor(14);
    goto LABEL_12;
  }
  return v3;
}
