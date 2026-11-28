/*
 * XREFs of ?_PositionWindow@CMenuDeskBar@@IAEJPAU_POINTL@@PAU_RECTL@@K@Z @ 0x69CD25AC
 * Callers:
 *     ?Exec@CMenuDeskBar@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x69CD1550 (-Exec@CMenuDeskBar@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?Popup@CMenuDeskBar@@UAGJPAU_POINTL@@PAU_RECTL@@H@Z @ 0x69CD17D0 (-Popup@CMenuDeskBar@@UAGJPAU_POINTL@@PAU_RECTL@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AnimateSetMenuPos@@YGXPAUHWND__@@PAUtagRECT@@IIH@Z @ 0x69CD1472 (-AnimateSetMenuPos@@YGXPAUHWND__@@PAUtagRECT@@IIH@Z.c)
 */

int __thiscall CMenuDeskBar::_PositionWindow(
        CMenuDeskBar *this,
        struct _POINTL *a2,
        struct _RECTL *a3,
        unsigned int a4)
{
  unsigned int v5; // eax
  int v6; // eax
  LONG WindowLongW; // eax
  bool v8; // zf
  LONG right; // edi
  LONG v10; // edx
  LONG v11; // esi
  LONG v12; // edx
  LONG left; // ecx
  LONG v14; // eax
  LONG v15; // esi
  int v16; // edx
  LONG bottom; // esi
  int v18; // edx
  int v19; // edx
  LONG top; // ecx
  int v21; // edx
  LONG v22; // ecx
  HWND v23; // esi
  int v24; // edi
  int v25; // eax
  char v26; // cl
  UINT v27; // esi
  int ServiceExec; // eax
  int v29; // eax
  unsigned int v31; // [esp+0h] [ebp-7Ch]
  int v32; // [esp+4h] [ebp-78h]
  LONG dwStyle; // [esp+14h] [ebp-68h]
  int v34; // [esp+1Ch] [ebp-60h]
  LONG v35; // [esp+20h] [ebp-5Ch]
  int v36[2]; // [esp+2Ch] [ebp-50h] BYREF
  int v37; // [esp+34h] [ebp-48h]
  int v38; // [esp+38h] [ebp-44h]
  _DWORD v39[2]; // [esp+3Ch] [ebp-40h] BYREF
  tagRECT rcDst; // [esp+44h] [ebp-38h] BYREF
  tagRECT Rect; // [esp+54h] [ebp-28h] BYREF
  tagRECT v42; // [esp+64h] [ebp-18h] BYREF

  v34 = GetSystemMetrics(40) != 0;
  v35 = GetWindowLongW(*((HWND *)this + 6), -20) & 0x400000;
  if ( (a4 & 0x4000000) != 0 )
  {
    *((_DWORD *)this + 29) = 0x4000000;
  }
  else if ( (a4 & 0x2000000) != 0 )
  {
    *((_DWORD *)this + 29) = 0x2000000;
  }
  if ( (a4 & 0xE0000000) != 0 )
  {
    v5 = (a4 >> 29) - 1;
    if ( v5 < 4 )
      *((_DWORD *)this + 28) = dword_6989C914[v5];
  }
  if ( (a4 & 1) != 0 )
    SetForegroundWindow(*((HWND *)this + 6));
  *(struct _POINTL *)((char *)this + 92) = *a2;
  memset(&Rect, 0, sizeof(Rect));
  v6 = *((_DWORD *)this + 9);
  if ( v6 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD, tagRECT *))(*(_DWORD *)v6 + 32))(
      *(_DWORD *)(*(_DWORD *)v6 + 32),
      v6,
      0,
      &Rect);
  dwStyle = GetWindowLongW(*((HWND *)this + 6), -16);
  WindowLongW = GetWindowLongW(*((HWND *)this + 6), -20);
  v8 = *((_DWORD *)this + 41) == 0;
  v42 = Rect;
  if ( v8 )
    AdjustWindowRectEx(&Rect, dwStyle, 0, WindowLongW);
  v39[0] = (Rect.right + v42.left - v42.right - Rect.left) / 2;
  v39[1] = (Rect.bottom + v42.top - v42.bottom - Rect.top) / 2;
  if ( !a3 )
  {
    SetRectEmpty(&rcDst);
    bottom = Rect.bottom;
    right = Rect.right;
    goto LABEL_39;
  }
  CopyRect(&rcDst, (const RECT *)a3);
  right = Rect.right;
  if ( v35 == v34 || (a4 & 0x4000000) != 0 || !*((_DWORD *)this + 28) || *((_DWORD *)this + 28) == 2 )
  {
    v14 = rcDst.right;
    left = rcDst.left;
  }
  else
  {
    v10 = Rect.right - Rect.left;
    v11 = rcDst.right - rcDst.left;
    if ( Rect.right - Rect.left <= rcDst.right - rcDst.left )
    {
      v15 = v11 - v10;
      left = v15 + rcDst.left;
      v14 = v15 + rcDst.right;
    }
    else
    {
      v12 = v10 - v11;
      left = rcDst.left - v12;
      v14 = rcDst.right - v12;
    }
    rcDst.right = v14;
    rcDst.left = left;
    a2->x = left;
  }
  v16 = *((_DWORD *)this + 28);
  bottom = Rect.bottom;
  if ( !v16 )
  {
    v14 = left - right;
    goto LABEL_37;
  }
  v18 = v16 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      if ( v19 == 1 )
      {
        if ( (*((_DWORD *)this + 29) & 0x4000000) != 0 )
          v14 -= right;
        else
          v14 = left;
        top = rcDst.bottom;
        goto LABEL_40;
      }
LABEL_39:
      top = *((_DWORD *)this + 24);
      v14 = *((_DWORD *)this + 23);
      goto LABEL_40;
    }
LABEL_37:
    top = rcDst.top;
    goto LABEL_40;
  }
  if ( (*((_DWORD *)this + 29) & 0x4000000) != 0 )
    v14 -= right;
  else
    v14 = left;
  top = rcDst.top - Rect.bottom;
LABEL_40:
  v21 = *((_DWORD *)this + 28);
  v42.left = v14;
  v42.top = top;
  v42.right = right + v14 - Rect.left;
  v22 = bottom + top - Rect.top;
  v23 = *(HWND *)this;
  v42.bottom = v22;
  (*((void (__thiscall **)(CMenuDeskBar *, tagRECT *, tagRECT *, int *, _DWORD *, int))v23 + 16))(
    this,
    &v42,
    &rcDst,
    v36,
    v39,
    v21);
  v24 = *((_DWORD *)this + 28);
  v25 = 16 * (!(a4 & 1) + 32);
  if ( v35 != v34 )
  {
    if ( v24 )
    {
      v25 = 16 * (!(a4 & 1) + 32);
      if ( v24 == 2 )
        v24 = 0;
    }
    else
    {
      v25 = 16 * (!(a4 & 1) + 32);
      v24 = 2;
    }
  }
  if ( !*((_DWORD *)this + 31) && (*((_BYTE *)this + 160) & 2) != 0 )
    ++v37;
  v26 = a4;
  v27 = v25;
  if ( (a4 & 0x40) == 0 )
  {
    ServiceExec = IUnknown_QueryServiceExec(*((_DWORD *)this + 8), &SID_SMenuBandChild, &CLSID_MenuBand, 19, 0, 0, 0);
    v26 = a4;
    if ( !ServiceExec )
      v27 = (16 * (!(a4 & 1) + 32)) | 4;
  }
  if ( v38 - v36[1] > 600 )
    v26 = 4;
  AnimateSetMenuPos(v36, *((HWND *)this + 6), v27, (struct tagRECT *)v24, v26 & 4, v31, v32);
  v29 = *((_DWORD *)this + 40);
  if ( a3 )
  {
    *((_DWORD *)this + 40) = v29 | 1;
    CopyRect((LPRECT)this + 9, (const RECT *)a3);
  }
  else
  {
    *((_DWORD *)this + 40) = v29 & 0xFFFFFFFE;
  }
  return 0;
}
