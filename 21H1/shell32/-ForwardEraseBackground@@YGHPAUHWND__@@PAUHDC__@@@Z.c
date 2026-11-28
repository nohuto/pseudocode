/*
 * XREFs of ?ForwardEraseBackground@@YGHPAUHWND__@@PAUHDC__@@@Z @ 0x69CDB553
 * Callers:
 *     ?v_WndProc@CMenuSite@@MAEJPAUHWND__@@IIJ@Z @ 0x69CD1170 (-v_WndProc@CMenuSite@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall ForwardEraseBackground(HWND a1, HDC a2)
{
  HWND Parent; // ebx
  int v4; // edi
  LPARAM v6; // [esp+0h] [ebp-1Ch]
  tagPOINT Points; // [esp+10h] [ebp-Ch] BYREF

  Parent = GetParent(a1);
  v4 = 0;
  if ( Parent )
  {
    Points.x = 0;
    Points.y = 0;
    MapWindowPoints(a1, Parent, &Points, 1u);
    OffsetWindowOrgEx(a2, Points.x, Points.y, &Points);
    v4 = SendMessageW(Parent, 0x14u, (unsigned int)a2, v6);
    SetWindowOrgEx(a2, Points.x, Points.y, 0);
  }
  return v4 != 0;
}
