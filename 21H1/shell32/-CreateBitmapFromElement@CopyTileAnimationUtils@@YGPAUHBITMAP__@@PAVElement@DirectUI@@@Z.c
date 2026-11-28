/*
 * XREFs of ?CreateBitmapFromElement@CopyTileAnimationUtils@@YGPAUHBITMAP__@@PAVElement@DirectUI@@@Z @ 0x69C20214
 * Callers:
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@00PAUtagSIZE@@@Z @ 0x69C20560 (-InitializeAnimationElements@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@00PAUtagSIZE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     ?PaintElementTree@CopyTileAnimationUtils@@YGJPAUHDC__@@QBUtagPOINT@@PBUtagRECT@@PAVElement@DirectUI@@3@Z @ 0x69C207D7 (-PaintElementTree@CopyTileAnimationUtils@@YGJPAUHDC__@@QBUtagPOINT@@PBUtagRECT@@PAVElement@Direc.c)
 */

HBITMAP __thiscall CopyTileAnimationUtils::CreateBitmapFromElement(DirectUI::Element *ecx0)
{
  HBITMAP v1; // esi
  HDC DC; // eax
  HDC v3; // ebx
  HDC CompatibleDC; // edi
  const struct tagSIZE *Extent; // eax
  LONG cx; // esi
  HBITMAP v7; // eax
  DirectUI::Value *v8; // ecx
  const struct tagRECT *v10; // [esp+0h] [ebp-80h]
  struct DirectUI::Element *v11; // [esp+4h] [ebp-7Ch]
  struct DirectUI::Element *v12; // [esp+8h] [ebp-78h]
  HGDIOBJ h; // [esp+10h] [ebp-70h]
  LONG v14; // [esp+14h] [ebp-6Ch]
  int v15; // [esp+1Ch] [ebp-64h]
  LONG biHeight; // [esp+24h] [ebp-5Ch]
  void *ppvBits; // [esp+28h] [ebp-58h] BYREF
  BITMAPINFO pbmi; // [esp+2Ch] [ebp-54h] BYREF
  RECT rc; // [esp+58h] [ebp-28h] BYREF
  struct DirectUI::Value *v21; // [esp+68h] [ebp-18h] BYREF
  int v22; // [esp+7Ch] [ebp-4h]

  v1 = 0;
  v15 = -2147467259;
  DC = GetDC(0);
  v3 = DC;
  if ( DC )
  {
    CompatibleDC = CreateCompatibleDC(DC);
    if ( CompatibleDC )
    {
      v21 = 0;
      v22 = 0;
      Extent = DirectUI::Element::GetExtent(ecx0, &v21);
      cx = Extent->cx;
      pbmi.bmiHeader.biHeight = Extent->cy;
      biHeight = pbmi.bmiHeader.biHeight;
      v14 = cx;
      memset(&pbmi.bmiHeader.biXPelsPerMeter, 0, 20);
      pbmi.bmiHeader.biSize = 40;
      pbmi.bmiHeader.biWidth = cx;
      pbmi.bmiHeader.biPlanes = 1;
      pbmi.bmiHeader.biBitCount = GetDeviceCaps(CompatibleDC, 12);
      pbmi.bmiHeader.biCompression = 0;
      ppvBits = 0;
      pbmi.bmiHeader.biSizeImage = 4 * cx * pbmi.bmiHeader.biHeight;
      v7 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0, 0);
      v1 = v7;
      if ( v7 )
      {
        h = SelectObject(CompatibleDC, v7);
        if ( h )
        {
          rc.left = 0;
          rc.top = 0;
          rc.right = v14;
          rc.bottom = biHeight;
          FillRect(CompatibleDC, &rc, (HBRUSH)6);
          v15 = CopyTileAnimationUtils::PaintElementTree(
                  (CopyTileAnimationUtils *)&rc,
                  (HDC)ecx0,
                  (const struct tagPOINT *const)ecx0,
                  v10,
                  v11,
                  v12);
          SelectObject(CompatibleDC, h);
        }
      }
      DeleteDC(CompatibleDC);
      v22 = 1;
      v8 = v21;
      if ( v21 )
      {
        v21 = 0;
        DirectUI::Value::Release(v8);
      }
      v22 = -1;
    }
    ReleaseDC(0, v3);
    if ( v15 < 0 && v1 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(
          10,
          (int)WPP_4ae500e9c45937634316d27dd42dbc97_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5));
      DeleteObject(v1);
      return 0;
    }
  }
  return v1;
}
