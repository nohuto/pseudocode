/*
 * XREFs of ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803C798C
 * Callers:
 *     sub_1803C8AF0 @ 0x1803C8AF0 (sub_1803C8AF0.c)
 *     sub_1803C92FC @ 0x1803C92FC (sub_1803C92FC.c)
 * Callees:
 *     sub_180076AFC @ 0x180076AFC (sub_180076AFC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057D3E0 @ 0x18057D3E0 (sub_18057D3E0.c)
 *     sub_18057D7D8 @ 0x18057D7D8 (sub_18057D7D8.c)
 *     sub_18057D848 @ 0x18057D848 (sub_18057D848.c)
 */

int __fastcall UnDecorator::getTemplateNonTypeArgument(__int64 a1)
{
  LONG WindowLongW; // eax
  HWND v3; // rcx
  int v4; // ebx
  HDC CompatibleDC; // rdi
  HTHEME v6; // rsi
  HBITMAP v7; // rax
  HBITMAP v8; // r12
  unsigned int v9; // r13d
  __int64 v10; // r15
  HGDIOBJ v11; // rbx
  HBITMAP v12; // rbx
  HDC v13; // rax
  HDC v14; // r15
  HGDIOBJ v15; // rax
  unsigned int v16; // r13d
  __int64 v17; // rbx
  HGDIOBJ h; // [rsp+68h] [rbp-49h]
  HGDIOBJ v20; // [rsp+70h] [rbp-41h]
  HBITMAP v21; // [rsp+78h] [rbp-39h]
  SIZE psz; // [rsp+80h] [rbp-31h] BYREF
  RECT pRect; // [rsp+88h] [rbp-29h] BYREF
  BITMAPINFO pbmi; // [rsp+98h] [rbp-19h] BYREF
  DTBGOPTS pOptions; // [rsp+C8h] [rbp+17h] BYREF

  WindowLongW = GetWindowLongW(*(HWND *)(a1 + 32), -20);
  v3 = *(HWND *)(a1 + 32);
  psz.cx = 16;
  v4 = (WindowLongW & 0x400000) != 0 ? 0xA000 : 0;
  psz.cy = 16;
  CompatibleDC = 0LL;
  v6 = OpenThemeData(v3, L"Button");
  if ( v6 )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    if ( CompatibleDC )
      GetThemePartSize(v6, CompatibleDC, 3, 1, 0LL, TS_DRAW, &psz);
  }
  v7 = (HBITMAP)sub_180076AFC(psz.cx, psz.cy, v4 + 33, 5u, 4);
  *(_QWORD *)(a1 + 56) = v7;
  if ( !v6 )
  {
    v7 = (HBITMAP)sub_18057D3E0((_DWORD)hInstance, 210, 0, 0, 0);
    v12 = v7;
    if ( !v7 )
      return (int)v7;
    LODWORD(v7) = sub_18057D848(*(_QWORD *)(a1 + 56), v7, 4278190080LL);
    goto LABEL_18;
  }
  if ( CompatibleDC )
  {
    memset(&pbmi.bmiHeader.biCompression, 0, 28);
    *(SIZE *)&pbmi.bmiHeader.biWidth = psz;
    pbmi.bmiHeader.biSize = 40;
    *(_DWORD *)&pbmi.bmiHeader.biPlanes = 2097153;
    v7 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0LL, 0LL, 0);
    v8 = v7;
    if ( v7 )
    {
      v9 = 0;
      pRect.left = 0;
      pRect.top = 0;
      *(SIZE *)&pRect.right = psz;
      v10 = 0LL;
      do
      {
        v11 = SelectObject(CompatibleDC, v8);
        api_ms_win_shlwapi_ie_l1_1_0_197(CompatibleDC, &pRect, 0LL);
        DrawThemeBackground(
          v6,
          CompatibleDC,
          *(_DWORD *)((char *)&unk_180661E18 + v10),
          *(_DWORD *)((char *)&unk_180661E78 + v10),
          &pRect,
          0LL);
        SelectObject(CompatibleDC, v11);
        sub_18057D7D8(*(_QWORD *)(a1 + 56), v8, 0LL);
        ++v9;
        v10 += 4LL;
      }
      while ( v9 < 4 );
      v21 = (HBITMAP)sub_18057D3E0((_DWORD)hInstance, 211, 0, 0, 0);
      v12 = v21;
      if ( v21 )
      {
        v13 = CreateCompatibleDC(CompatibleDC);
        v14 = v13;
        if ( v13 )
        {
          v20 = SelectObject(v13, v21);
          v15 = SelectObject(CompatibleDC, v8);
          pOptions.dwSize = 24;
          h = v15;
          pOptions.dwFlags = 2;
          pOptions.rcClip = 0LL;
          SetStretchBltMode(CompatibleDC, 4);
          v16 = 0;
          v17 = 0LL;
          do
          {
            DrawThemeBackgroundEx(
              v6,
              v14,
              *(_DWORD *)((char *)&unk_180661E18 + v17),
              *(_DWORD *)((char *)&unk_180661E78 + v17),
              &pRect,
              &pOptions);
            api_ms_win_shlwapi_ie_l1_1_0_197(CompatibleDC, &pRect, 0LL);
            StretchBlt(CompatibleDC, 0, 0, psz.cx, psz.cy, v14, 0, 0, 16, 16, 0xCC0020u);
            sub_18057D848(*(_QWORD *)(a1 + 56), v8, 4278190080LL);
            ++v16;
            v17 += 4LL;
          }
          while ( v16 < 4 );
          SelectObject(CompatibleDC, h);
          SelectObject(v14, v20);
          DeleteDC(v14);
          v12 = v21;
        }
        else
        {
          sub_18057D848(*(_QWORD *)(a1 + 56), v21, 4278190080LL);
        }
      }
      LODWORD(v7) = DeleteObject(v8);
LABEL_18:
      if ( v12 )
        LODWORD(v7) = DeleteObject(v12);
    }
  }
  if ( v6 )
  {
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
    LODWORD(v7) = CloseThemeData(v6);
  }
  return (int)v7;
}
