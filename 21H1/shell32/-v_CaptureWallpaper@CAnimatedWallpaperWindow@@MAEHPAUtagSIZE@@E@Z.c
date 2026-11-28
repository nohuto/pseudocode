/*
 * XREFs of ?v_CaptureWallpaper@CAnimatedWallpaperWindow@@MAEHPAUtagSIZE@@E@Z @ 0x69C90C00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB (-Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAnimatedWallpaperWindow::v_CaptureWallpaper(
        CAnimatedWallpaperWindow *this,
        struct tagSIZE *a2,
        unsigned __int8 a3)
{
  HDC CompatibleDC; // edi
  signed int v5; // eax
  int v6; // esi
  bool v7; // sf
  signed int LastError; // eax
  bool v9; // sf
  void **v10; // edi
  void *v11; // eax
  signed int v12; // eax
  bool v13; // sf
  void *v14; // eax
  void (__thiscall *v16)(_DWORD, _DWORD, _DWORD, HDC); // ecx
  signed int v17; // eax
  bool v18; // sf
  HWND v19; // [esp-24h] [ebp-4Ch]
  HDC v20; // [esp-8h] [ebp-30h]
  void *v21; // [esp-4h] [ebp-2Ch]
  void **v22; // [esp+0h] [ebp-28h]
  HBITMAP *v23; // [esp+4h] [ebp-24h]
  HGDIOBJ h; // [esp+Ch] [ebp-1Ch]
  HDC hDC; // [esp+10h] [ebp-18h]
  POINT pptSrc; // [esp+18h] [ebp-10h] BYREF
  HDC hdc; // [esp+20h] [ebp-8h] BYREF

  CompatibleDC = CreateCompatibleDC(0);
  hdc = CompatibleDC;
  if ( CompatibleDC )
  {
    hDC = GetDC(*((HWND *)this + 1));
    if ( !hDC )
    {
      LastError = GetLastError();
      v6 = LastError;
      v9 = LastError < 0;
      if ( LastError > 0 )
      {
        v6 = (unsigned __int16)LastError | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        v6 = -2147467259;
      goto LABEL_23;
    }
    v10 = (void **)((char *)this + 128);
    v11 = (void *)*((_DWORD *)this + 32);
    *((_DWORD *)this + 32) = 0;
    if ( v11 )
      DeleteObject(v11);
    v6 = Create32BitHBITMAP(&a2->cx, hDC, 0, (const struct tagSIZE *)this + 16, v22, v23);
    if ( v6 >= 0 )
    {
      v21 = *v10;
      v20 = hdc;
      *(struct tagSIZE *)((char *)this + 132) = *a2;
      h = SelectObject(v20, v21);
      if ( h )
      {
        CompatibleDC = hdc;
        v16 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, HDC))(**((_DWORD **)this + 3) + 12);
        v16(v16, *((_DWORD *)this + 3), *((_DWORD *)this + 1), hdc);
        HIWORD(hdc) = a3;
        pptSrc.x = 0;
        pptSrc.y = 0;
        v19 = (HWND)*((_DWORD *)this + 1);
        LOWORD(hdc) = 0;
        if ( UpdateLayeredWindow(v19, 0, 0, a2, CompatibleDC, &pptSrc, 0, (BLENDFUNCTION *)&hdc, 2u) )
        {
          v6 = 0;
        }
        else
        {
          v17 = GetLastError();
          v6 = v17;
          v18 = v17 < 0;
          if ( v17 > 0 )
          {
            v6 = (unsigned __int16)v17 | 0x80070000;
            v18 = 1;
          }
          if ( !v18 )
            v6 = -2147467259;
        }
        SelectObject(CompatibleDC, h);
        goto LABEL_22;
      }
      v12 = GetLastError();
      v6 = v12;
      v13 = v12 < 0;
      if ( v12 > 0 )
      {
        v6 = (unsigned __int16)v12 | 0x80070000;
        v13 = 1;
      }
      if ( !v13 )
        v6 = -2147467259;
      v14 = *v10;
      *v10 = 0;
      if ( v14 )
        DeleteObject(v14);
    }
    CompatibleDC = hdc;
LABEL_22:
    ReleaseDC(*((HWND *)this + 1), hDC);
LABEL_23:
    DeleteDC(CompatibleDC);
    return v6;
  }
  v5 = GetLastError();
  v6 = v5;
  v7 = v5 < 0;
  if ( v5 > 0 )
  {
    v6 = (unsigned __int16)v5 | 0x80070000;
    v7 = 1;
  }
  if ( !v7 )
    return -2147467259;
  return v6;
}
