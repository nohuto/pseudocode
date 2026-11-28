/*
 * XREFs of ?accHitTest@CAccessible@@UAGJJJPAUtagVARIANT@@@Z @ 0x69CDD820
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z @ 0x69CDCFC7 (-_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z @ 0x69CDD058 (-_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z @ 0x69CDD0FA (-_GetVariantFromChildIndex@CAccessible@@AAEJPAUHWND__@@HPAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CAccessible::accHitTest(CAccessible *this, POINT Point, struct tagVARIANT *a3)
{
  VARTYPE v3; // si
  LONG v4; // eax
  HWND v5; // eax
  int v6; // ecx
  int v7; // eax
  int v9; // ecx
  WPARAM v10; // [esp-8h] [ebp-38h]
  WPARAM v11; // [esp-8h] [ebp-38h]
  LPARAM v12; // [esp+0h] [ebp-30h]
  int v13; // [esp+Ch] [ebp-24h] BYREF
  HWND hWnd; // [esp+10h] [ebp-20h]
  tagPOINT Points; // [esp+14h] [ebp-1Ch] BYREF
  RECT rc; // [esp+1Ch] [ebp-14h] BYREF

  Points = Point;
  switch ( (*((_DWORD *)this + 18) >> 1) & 7 )
  {
    case 1:
      v9 = *((_DWORD *)this + 5);
      if ( v9 )
        return (*(int (__thiscall **)(_DWORD, int, LONG, LONG, struct tagVARIANT *))(*(_DWORD *)v9 + 96))(
                 *(_DWORD *)(*(_DWORD *)v9 + 96),
                 v9,
                 Point.x,
                 Point.y,
                 a3);
      break;
    case 2:
      if ( *((_DWORD *)this + 11) )
      {
        v5 = WindowFromPoint(Point);
        v6 = *((_DWORD *)this + 10);
        hWnd = v5;
        if ( v5 == *(HWND *)(v6 + 8) || v5 == *(HWND *)(*((_DWORD *)this + 9) + 8) )
        {
          ScreenToClient(v5, &Points);
          HIDWORD(v11) = &Points;
          LODWORD(v11) = 0;
          v7 = SendMessageW(hWnd, 0x445u, v11, v12);
          v13 = v7;
          if ( v7 >= 0 )
          {
            a3->vt = 9;
            CAccessible::_GetVariantFromChildIndex(this, (int)this, hWnd, v7, (struct tagVARIANT *)&rc);
            CAccessible::_GetChildFromVariant(this, (const struct tagVARIANT *)&rc, 0, &v13);
            return CAccessible::_GetAccessibleItem((struct IMenuBand **)this, v13, &a3->pdispVal);
          }
        }
        a3->vt = 3;
        a3->lVal = 0;
        return 0;
      }
      break;
    case 4:
      v3 = 0;
      MapWindowPoints(0, *(HWND *)(*((_DWORD *)this + 13) + 8), &Points, 1u);
      HIDWORD(v10) = &rc;
      LODWORD(v10) = *((_DWORD *)this + 17);
      if ( (unsigned int)SendMessageW((HWND)*(_DWORD *)(*((_DWORD *)this + 13) + 8), 0x433u, v10, v12)
        && PtInRect(&rc, Points) )
      {
        v4 = 0;
        v3 = 3;
      }
      else
      {
        v4 = -1;
      }
      a3->vt = v3;
      a3->lVal = v4;
      return 0;
  }
  return -2147352573;
}
