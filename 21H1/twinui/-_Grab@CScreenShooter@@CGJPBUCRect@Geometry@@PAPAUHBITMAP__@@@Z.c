/*
 * XREFs of ?_Grab@CScreenShooter@@CGJPBUCRect@Geometry@@PAPAUHBITMAP__@@@Z @ 0x103FBD5B
 * Callers:
 *     ?_TakeScreenshot@CScreenShooter@@CGJPAUHWND__@@PAPAUHBITMAP__@@@Z @ 0x103FC5C6 (-_TakeScreenshot@CScreenShooter@@CGJPAUHWND__@@PAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CScreenShooter::_Grab(int *a1, HBITMAP *a2)
{
  HDC DC; // eax
  HDC v4; // ebx
  signed int v5; // eax
  unsigned int v6; // ebx
  bool v7; // sf
  HDC CompatibleDC; // esi
  signed int v9; // eax
  bool v10; // sf
  HBITMAP CompatibleBitmap; // eax
  HBITMAP v12; // edi
  HBITMAP v13; // eax
  signed int LastError; // eax
  bool v15; // sf
  HDC hDC; // [esp+8h] [ebp-18h]
  HGDIOBJ h; // [esp+Ch] [ebp-14h]
  int v20; // [esp+14h] [ebp-Ch]
  int cy; // [esp+18h] [ebp-8h]

  *a2 = 0;
  DC = GetDC(0);
  v4 = DC;
  hDC = DC;
  if ( DC )
  {
    CompatibleDC = CreateCompatibleDC(DC);
    if ( CompatibleDC
      && (v20 = a1[2] - *a1,
          cy = a1[3] - a1[1],
          CompatibleBitmap = CreateCompatibleBitmap(v4, v20, cy),
          (v12 = CompatibleBitmap) != 0) )
    {
      h = SelectObject(CompatibleDC, CompatibleBitmap);
      if ( BitBlt(CompatibleDC, 0, 0, v20, cy, v4, *a1, a1[1], 0xCC0020u) )
      {
        v13 = v12;
        v6 = 0;
        v12 = 0;
        *a2 = v13;
      }
      else
      {
        LastError = GetLastError();
        v6 = LastError;
        v15 = LastError < 0;
        if ( LastError > 0 )
        {
          v6 = (unsigned __int16)LastError | 0x80070000;
          v15 = 1;
        }
        if ( !v15 )
          v6 = -2147467259;
      }
      SelectObject(CompatibleDC, h);
      if ( v12 )
        DeleteObject(v12);
    }
    else
    {
      v9 = GetLastError();
      v6 = v9;
      v10 = v9 < 0;
      if ( v9 > 0 )
      {
        v6 = (unsigned __int16)v9 | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
        v6 = -2147467259;
    }
    ReleaseDC(0, hDC);
    if ( CompatibleDC )
      DeleteDC(CompatibleDC);
  }
  else
  {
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
  }
  return v6;
}
