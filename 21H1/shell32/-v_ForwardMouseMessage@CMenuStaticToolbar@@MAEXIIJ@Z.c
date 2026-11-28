/*
 * XREFs of ?v_ForwardMouseMessage@CMenuStaticToolbar@@MAEXIIJ@Z @ 0x69CE7BA0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CMenuStaticToolbar::v_ForwardMouseMessage(
        CMenuStaticToolbar *this@<ecx>,
        int a2@<edi>,
        UINT Msg,
        unsigned int wParam,
        int wParam_4)
{
  HWND v5; // esi
  HWND v6; // edi
  WPARAM v7; // [esp-Ch] [ebp-2Ch]
  LPARAM v8; // [esp-4h] [ebp-24h]
  POINT pt; // [esp+4h] [ebp-1Ch] BYREF
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  v5 = (HWND)*((_DWORD *)this + 56);
  pt.x = (__int16)wParam_4;
  pt.y = SHIWORD(wParam_4);
  if ( !v5 )
    v5 = (HWND)*((_DWORD *)this + 2);
  GetWindowRect(v5, &Rect);
  if ( PtInRect(&Rect, pt) )
  {
    LODWORD(v8) = a2;
    MapWindowPoints(0, v5, &pt, 1u);
    v6 = ChildWindowFromPoint(v5, pt);
    if ( v6 )
      MapWindowPoints(v5, v6, &pt, 1u);
    else
      v6 = v5;
    HIDWORD(v7) = LOWORD(pt.x) | (LOWORD(pt.y) << 16);
    LODWORD(v7) = wParam;
    SendMessageW(v6, Msg, v7, v8);
  }
}
