/*
 * XREFs of ?CreateBitmapFromElement@CopyTileAnimationUtils@@YAPEAUHBITMAP__@@PEAVElement@DirectUI@@@Z @ 0x180473D80
 * Callers:
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z @ 0x1804741E0 (-InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800D5D60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801FACFC (WPP_SF_.c)
 *     ?PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@DirectUI@@3@Z @ 0x180474514 (-PaintElementTree@CopyTileAnimationUtils@@YAJPEAUHDC__@@QEBUtagPOINT@@PEBUtagRECT@@PEAVElement@D.c)
 */

// Hidden C++ exception states: #wind=2
HBITMAP __fastcall CopyTileAnimationUtils::CreateBitmapFromElement(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  HBITMAP v3; // rdi
  int v4; // r15d
  HDC DC; // rax
  HDC v6; // r14
  HDC CompatibleDC; // rsi
  __int64 v8; // rbx
  HBITMAP v9; // rax
  HGDIOBJ v10; // r12
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-41h]
  HDC__ v13[2]; // [rsp+40h] [rbp-31h] BYREF
  void *ppvBits; // [rsp+48h] [rbp-29h] BYREF
  struct DirectUI::Value *v15; // [rsp+50h] [rbp-21h] BYREF
  RECT rc; // [rsp+58h] [rbp-19h] BYREF
  BITMAPINFO pbmi; // [rsp+68h] [rbp-9h] BYREF

  v3 = 0LL;
  v4 = -2147467259;
  DC = GetDC(0LL);
  v6 = DC;
  if ( DC )
  {
    CompatibleDC = CreateCompatibleDC(DC);
    if ( CompatibleDC )
    {
      v15 = 0LL;
      v8 = (__int64)*DirectUI::Element::GetExtent(this, &v15);
      memset(&pbmi.bmiHeader.biXPelsPerMeter, 0, 20);
      pbmi.bmiHeader.biSize = 40;
      *(_QWORD *)&pbmi.bmiHeader.biWidth = v8;
      pbmi.bmiHeader.biPlanes = 1;
      pbmi.bmiHeader.biBitCount = GetDeviceCaps(CompatibleDC, 12);
      pbmi.bmiHeader.biCompression = 0;
      pbmi.bmiHeader.biSizeImage = 4 * v8 * HIDWORD(v8);
      ppvBits = 0LL;
      v9 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
      v3 = v9;
      if ( v9 )
      {
        v10 = SelectObject(CompatibleDC, v9);
        if ( v10 )
        {
          *(_QWORD *)&v13[0].unused = 0LL;
          *(_QWORD *)&rc.left = 0LL;
          *(_QWORD *)&rc.right = v8;
          FillRect(CompatibleDC, &rc, (HBRUSH)6);
          v4 = CopyTileAnimationUtils::PaintElementTree(
                 (CopyTileAnimationUtils *)CompatibleDC,
                 v13,
                 (const struct tagPOINT *const)&rc,
                 (const struct tagRECT *)this,
                 this,
                 v12);
          SelectObject(CompatibleDC, v10);
        }
      }
      DeleteDC(CompatibleDC);
      CValuePtr::Release(&v15);
    }
    ReleaseDC(0LL, v6);
    if ( v4 < 0 && v3 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_4ae500e9c45937634316d27dd42dbc97_Traceguids);
      }
      DeleteObject(v3);
      return 0LL;
    }
  }
  return v3;
}
