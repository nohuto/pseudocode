/*
 * XREFs of ?_UpdateGrip@CAutoComplete@@IAEXXZ @ 0x698BD1D9
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698BD392 (-_DropDownWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IAEXXZ @ 0x698BF1BD (-_UpdateScrollbar@CAutoComplete@@IAEXXZ.c)
 *     ?_OnListViewCreate@CAutoComplete@@IAEXXZ @ 0x698C0552 (-_OnListViewCreate@CAutoComplete@@IAEXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IAEXXZ @ 0x69BA2390 (-_PositionDropDown@CAutoComplete@@IAEXXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D (-SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAutoComplete::_UpdateGrip(HWND *this)
{
  int v2; // eax
  HRGN v3; // eax
  HRGN v4; // edi
  int v5; // [esp+0h] [ebp-2Ch]
  int v6; // [esp+0h] [ebp-2Ch]
  int *v7; // [esp+4h] [ebp-28h]
  int *v8; // [esp+4h] [ebp-28h]
  HWND__ v9; // [esp+8h] [ebp-24h] BYREF
  HWND__ v10; // [esp+Ch] [ebp-20h] BYREF
  POINT pptl; // [esp+10h] [ebp-1Ch] BYREF
  int v12; // [esp+18h] [ebp-14h]
  int v13; // [esp+1Ch] [ebp-10h]
  int v14; // [esp+20h] [ebp-Ch]
  int v15; // [esp+24h] [ebp-8h]

  if ( this[296] )
  {
    if ( this[295] && IsWindowVisible(this[295]) )
    {
      SetWindowRgn(this[296], 0, 0);
    }
    else
    {
      SHLogicalToPhysicalDPIMetric(&v10, v5, v7);
      SHLogicalToPhysicalDPIMetric(&v9, v6, v8);
      if ( ((_BYTE)this[300] & 1) != 0 )
      {
        pptl.y = -1;
        v13 = -1;
        v12 = v10.unused + 1;
        v14 = v10.unused + 1;
        pptl.x = -2;
        v2 = v9.unused + 2;
      }
      else
      {
        pptl.x = v10.unused + 1;
        v12 = v10.unused + 1;
        v2 = v9.unused + 1;
        pptl.y = -2;
        v13 = v9.unused + 1;
        v14 = -2;
      }
      v15 = v2;
      v3 = CreatePolygonRgn(&pptl, 3, 2);
      v4 = v3;
      if ( v3 )
      {
        if ( !SetWindowRgn(this[296], v3, 1) )
          DeleteObject(v4);
      }
    }
    InvalidateRect(this[296], 0, 1);
  }
}
