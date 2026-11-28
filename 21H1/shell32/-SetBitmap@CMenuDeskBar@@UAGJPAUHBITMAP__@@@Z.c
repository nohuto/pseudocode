/*
 * XREFs of ?SetBitmap@CMenuDeskBar@@UAGJPAUHBITMAP__@@@Z @ 0x69CD1A80
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CMenuDeskBar::SetBitmap(CMenuDeskBar *this, HANDLE h)
{
  HDC DC; // eax
  HDC CompatibleDC; // eax
  HDC v5; // ebx
  HGDIOBJ v6; // esi
  HWND v7; // [esp-4h] [ebp-28h]
  HDC hDC; // [esp+4h] [ebp-20h]
  _BYTE pv[4]; // [esp+8h] [ebp-1Ch] BYREF
  int v10; // [esp+Ch] [ebp-18h]
  int v11; // [esp+10h] [ebp-14h]

  *((_DWORD *)this + 9) = h;
  if ( h )
  {
    if ( !GetObjectW(h, 24, pv) )
      return -2147467259;
    v7 = (HWND)*((_DWORD *)this - 15);
    *((_DWORD *)this + 11) = v10;
    *((_DWORD *)this + 12) = v11;
    DC = GetDC(v7);
    hDC = DC;
    if ( DC )
    {
      CompatibleDC = CreateCompatibleDC(DC);
      v5 = CompatibleDC;
      if ( CompatibleDC )
      {
        v6 = SelectObject(CompatibleDC, *((HGDIOBJ *)this + 9));
        *((_DWORD *)this + 13) = GetPixel(v5, 0, 0);
        SelectObject(v5, v6);
        DeleteDC(v5);
      }
      ReleaseDC(*((HWND *)this - 15), hDC);
    }
  }
  return 0;
}
