/*
 * XREFs of ?PositionSubmenu@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF29C
 * Callers:
 *     ?PopupOpen@CMenuToolbarBase@@QAEJH@Z @ 0x69CDF237 (-PopupOpen@CMenuToolbarBase@@QAEJH@Z.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MAEXXZ @ 0x69CE5FB0 (-_ToolbarChanged@CMenuSFToolbar@@MAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?HideTooltip@CMenuBandState@@QAEXH@Z @ 0x69CD5034 (-HideTooltip@CMenuBandState@@QAEXH@Z.c)
 *     ?GetSubMenu@CMenuToolbarBase@@QAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CDEE29 (-GetSubMenu@CMenuToolbarBase@@QAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?_PressBtn@CMenuToolbarBase@@IAEXHH@Z @ 0x69CE138D (-_PressBtn@CMenuToolbarBase@@IAEXHH@Z.c)
 */

int __thiscall CMenuToolbarBase::PositionSubmenu(CMenuToolbarBase *this, void *a2)
{
  int v3; // ecx
  unsigned int v4; // eax
  int v5; // eax
  int v6; // edi
  int v7; // esi
  int result; // eax
  LONG v9; // ecx
  LONG top; // eax
  int v11; // esi
  LONG left; // eax
  int v13; // eax
  int SystemMetrics; // eax
  CMenuBandState *v15; // ecx
  LPARAM v16; // [esp+0h] [ebp-54h]
  int wParam; // [esp+Ch] [ebp-48h]
  void *wParam_4; // [esp+10h] [ebp-44h] BYREF
  tagRECT rcDst; // [esp+14h] [ebp-40h] BYREF
  tagRECT Rect; // [esp+24h] [ebp-30h] BYREF
  unsigned int v21[2]; // [esp+34h] [ebp-20h] BYREF
  RECT rcSrc2; // [esp+3Ch] [ebp-18h] BYREF

  wParam_4 = 0;
  v3 = *((_DWORD *)this + 5);
  v4 = *(_DWORD *)(v3 + 188);
  if ( (v4 & 0x10) != 0 )
  {
    v5 = *(_DWORD *)(v3 + 92);
    wParam_4 = *(void **)(v3 + 176);
    wParam = v5;
    v6 = 36;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)wParam_4 + 4))(*(_DWORD *)(*(_DWORD *)wParam_4 + 4), wParam_4);
    v7 = wParam;
LABEL_6:
    CMenuToolbarBase::_PressBtn(this, v7, 1);
    if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 2), 0x433u, __PAIR64__(&rcSrc2, v7), v16) )
    {
      GetClientRect(*((HWND *)this + 2), &Rect);
      if ( rcSrc2.right > Rect.right )
        rcSrc2.right = Rect.right;
      if ( !IntersectRect(&rcDst, &Rect, &rcSrc2) && rcSrc2.left > Rect.right )
      {
        v9 = Rect.right - rcSrc2.right + rcSrc2.left;
        rcSrc2.right = Rect.right;
        rcSrc2.left = v9;
      }
      MapWindowPoints(*((HWND *)this + 2), 0, (LPPOINT)&rcSrc2, 2u);
      if ( (*((_BYTE *)this + 84) & 2) != 0 )
      {
        v21[0] = rcSrc2.right;
        top = rcSrc2.top;
      }
      else
      {
        v11 = GetSystemMetrics(40) != 0;
        if ( (GetWindowLongW(*((HWND *)this + 2), -20) & 0x400000) == v11 )
        {
          left = rcSrc2.left;
        }
        else
        {
          if ( v11 )
            v6 |= 0x4000000u;
          left = rcSrc2.right;
        }
        v21[0] = left;
        top = rcSrc2.bottom;
      }
      v21[1] = top;
      v13 = *((_DWORD *)this + 5);
      if ( (*(_DWORD *)(v13 + 188) & 0x200000) != 0 )
      {
        SystemMetrics = GetSystemMetrics(45);
        InflateRect(&rcSrc2, -SystemMetrics, 0);
        v13 = *((_DWORD *)this + 5);
      }
      v15 = *(CMenuBandState **)(v13 + 152);
      if ( v15 )
      {
        CMenuBandState::HideTooltip(v15, 1);
        v13 = *((_DWORD *)this + 5);
      }
      *(_DWORD *)(v13 + 188) &= ~0x800000u;
      wParam = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, RECT *, int))(*(_DWORD *)wParam_4 + 32))(
                 *(_DWORD *)(*(_DWORD *)wParam_4 + 32),
                 wParam_4,
                 v21,
                 &rcSrc2,
                 v6);
    }
    else
    {
      wParam = -2147467259;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)wParam_4 + 8))(*(_DWORD *)(*(_DWORD *)wParam_4 + 8), wParam_4);
    return wParam;
  }
  v6 = (v4 >> 2) & 2;
  if ( (v4 & 0x800000) == 0 )
    v6 |= 4u;
  v7 = (int)a2;
  *(_DWORD *)(v3 + 92) = a2;
  result = CMenuToolbarBase::GetSubMenu(
             (CMenuBand **)this,
             a2,
             (const struct _GUID *)v3,
             (const struct _GUID *)v3,
             &wParam_4);
  if ( result >= 0 )
    goto LABEL_6;
  return result;
}
