/*
 * XREFs of ?Draw@CMVPToken@@UAGJKJPAXPAUtagDVTARGETDEVICE@@PAUHDC__@@2PBU_RECTL@@3P6GHK@ZK@Z @ 0x69B391E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFont@CMVPToken@@AAEPAUHFONT__@@XZ @ 0x69B3BC6F (-_GetFont@CMVPToken@@AAEPAUHFONT__@@XZ.c)
 *     _SHExtTextOutW@32 @ 0x69CB0769 (_SHExtTextOutW@32.c)
 */

int __stdcall CMVPToken::Draw(
        CMVPToken *this,
        unsigned int a2,
        int a3,
        void *a4,
        struct tagDVTARGETDEVICE *a5,
        HDC a6,
        HDC hdc,
        RECT *lprect,
        const struct _RECTL *a9,
        int (__stdcall *a10)(unsigned int),
        unsigned int a11)
{
  COLORREF SysColor; // esi
  HFONT Font; // eax
  HGDIOBJ v13; // ebx
  LONG v14; // esi
  UINT v15; // eax
  int v16; // ecx

  SysColor = GetSysColor(8);
  Font = CMVPToken::_GetFont((CMVPToken *)((char *)this - 4));
  v13 = SelectObject(hdc, Font);
  SetTextAlign(hdc, 8u);
  SetTextColor(hdc, SysColor);
  v14 = GetWindowLongW(*((HWND *)this + 10), -20) & 0x2000;
  v15 = lstrlenW(*((LPCWSTR *)this + 3));
  SHExtTextOutW(hdc, lprect->left, lprect->bottom, v14 != 0 ? 0x80 : 0, lprect, *((LPCWSTR *)this + 3), v15, v16);
  SelectObject(hdc, v13);
  return 0;
}
