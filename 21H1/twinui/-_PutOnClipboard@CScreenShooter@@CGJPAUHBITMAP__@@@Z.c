/*
 * XREFs of ?_PutOnClipboard@CScreenShooter@@CGJPAUHBITMAP__@@@Z @ 0x103FC08C
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z @ 0x103FBAA0 (-TakeWindowScreenshot@CScreenShooter@@SGJPAUHWND__@@PAUIUnknown@@PBG_N@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CScreenShooter::_PutOnClipboard(void *this)
{
  signed int v2; // esi
  HWND DesktopWindow; // eax
  HANDLE v4; // eax
  void *v5; // edi
  signed int LastError; // eax
  bool v7; // sf
  signed int v8; // eax
  bool v9; // sf
  signed int v10; // eax
  bool v11; // sf
  int pv[6]; // [esp+10h] [ebp-18h] BYREF

  memset(pv, 0, sizeof(pv));
  v2 = -2147418113;
  if ( GetObjectW(this, 24, pv) != 24 )
    return v2;
  DesktopWindow = GetDesktopWindow();
  if ( OpenClipboard(DesktopWindow) )
  {
    if ( EmptyClipboard() )
    {
      v2 = 0;
      v4 = CopyImage(this, 0, pv[1], pv[2], 0);
      v5 = v4;
      if ( v4 )
      {
        if ( !SetClipboardData(2u, v4) )
        {
          LastError = GetLastError();
          v2 = LastError;
          v7 = LastError < 0;
          if ( LastError > 0 )
          {
            v2 = (unsigned __int16)LastError | 0x80070000;
            v7 = 1;
          }
          if ( !v7 )
          {
            v2 = -2147467259;
LABEL_11:
            DeleteObject(v5);
            goto LABEL_16;
          }
        }
        if ( v2 < 0 )
          goto LABEL_11;
      }
    }
    else
    {
      v8 = GetLastError();
      v2 = v8;
      v9 = v8 < 0;
      if ( v8 > 0 )
      {
        v2 = (unsigned __int16)v8 | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
        v2 = -2147467259;
    }
LABEL_16:
    if ( CloseClipboard() || v2 < 0 )
      return v2;
  }
  v10 = GetLastError();
  v2 = v10;
  v11 = v10 < 0;
  if ( v10 > 0 )
  {
    v2 = (unsigned __int16)v10 | 0x80070000;
    v11 = 1;
  }
  if ( !v11 )
    return -2147467259;
  return v2;
}
