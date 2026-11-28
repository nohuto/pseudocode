/*
 * XREFs of ?ShowToolTip@CInputLimiter@@IAEXXZ @ 0x69ADE698
 * Callers:
 *     ?OnChar@CInputLimiter@@IAEHPAUHWND__@@AAIJ@Z @ 0x69ADE25A (-OnChar@CInputLimiter@@IAEHPAUHWND__@@AAIJ@Z.c)
 *     ?OnPaste@CInputLimiter@@IAEJPAUHWND__@@IJ@Z @ 0x69ADE381 (-OnPaste@CInputLimiter@@IAEJPAUHWND__@@IJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CreateToolTipWindow@CInputLimiter@@IAEXXZ @ 0x69ADDFD4 (-CreateToolTipWindow@CInputLimiter@@IAEXXZ.c)
 */

void __thiscall CInputLimiter::ShowToolTip(HWND *this)
{
  LONG v2; // eax
  bool v3; // zf
  HWND v4; // edi
  LONG WindowLongW; // eax
  int v6; // ecx
  HWND v7; // [esp-10h] [ebp-98h]
  UINT_PTR v8; // [esp-Ch] [ebp-94h]
  WPARAM v9; // [esp-8h] [ebp-90h]
  __int128 v10; // [esp-8h] [ebp-90h]
  WPARAM v11; // [esp-8h] [ebp-90h]
  UINT_PTR v12; // [esp-4h] [ebp-8Ch]
  LPARAM v13; // [esp+0h] [ebp-88h]
  LPARAM v14; // [esp+0h] [ebp-88h]
  _DWORD v15[12]; // [esp+Ch] [ebp-7Ch] BYREF
  HWND v16; // [esp+3Ch] [ebp-4Ch] BYREF
  _DWORD v17[7]; // [esp+40h] [ebp-48h] BYREF
  unsigned int v18; // [esp+5Ch] [ebp-2Ch]
  int v19; // [esp+60h] [ebp-28h]
  WPARAM wParam; // [esp+64h] [ebp-24h]
  tagRECT Rect; // [esp+74h] [ebp-14h] BYREF

  if ( !this[12] )
    CInputLimiter::CreateToolTipWindow(this);
  GetWindowRect(this[11], &Rect);
  if ( ((_BYTE)this[2] & 4) != 0 )
  {
    LOWORD(v2) = Rect.top;
  }
  else
  {
    LOWORD(v2) = Rect.bottom;
    if ( ((_BYTE)this[2] & 8) != 0 )
      v2 = (Rect.top + Rect.bottom) / 2;
  }
  HIDWORD(v9) = (unsigned __int16)((Rect.left + Rect.right) / 2) | ((unsigned __int16)v2 << 16);
  LODWORD(v9) = 0;
  SendMessageW(this[12], 0x412u, v9, v13);
  DWORD1(v10) = 48;
  memset(v15, 0, *(size_t *)((char *)&v10 + 4));
  v15[0] = 48;
  v3 = ((_BYTE)this[14] & 0x70) == 0;
  v4 = this[11];
  v15[2] = v4;
  v15[3] = 1;
  if ( !v3 )
  {
    DWORD1(v10) = 52;
    memset(v17, 0, *(size_t *)((char *)&v10 + 4));
    v16 = v4;
    WindowLongW = GetWindowLongW(v4, -12);
    v6 = (unsigned int)this[14] & 0x70;
    v17[0] = WindowLongW;
    v17[3] = v6;
    v7 = this[8];
    v17[1] = 1;
    SendMessageW(v7, 0x4Eu, __PAIR64__(&v16, WindowLongW), *((LPARAM *)&v10 + 1));
    v15[9] = v19;
    HIDWORD(v11) = v15;
    LODWORD(v11) = 0;
    SendMessageW(this[12], 0x439u, v11, v14);
    if ( v18 || (_DWORD)wParam )
      SendMessageW(this[12], 0x421u, __PAIR64__(v18, wParam), *((LPARAM *)&v10 + 1));
  }
  DWORD1(v10) = v15;
  LODWORD(v10) = 1;
  SendMessageW(this[12], 0x411u, v10, *((LPARAM *)&v10 + 1));
  if ( this[13] )
  {
    LODWORD(v12) = 472;
    KillTimer(0, v12);
  }
  HIDWORD(v8) = this[9];
  LODWORD(v8) = 472;
  this[13] = (HWND)SetTimer(this[11], v8, 0, (TIMERPROC)HIDWORD(v12));
}
