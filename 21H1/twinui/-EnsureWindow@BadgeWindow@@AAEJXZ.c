/*
 * XREFs of ?EnsureWindow@BadgeWindow@@AAEJXZ @ 0x1023AFA3
 * Callers:
 *     ?RuntimeClassInitialize@BadgeWindow@@QAEJXZ @ 0x1023B983 (-RuntimeClassInitialize@BadgeWindow@@QAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterWindowClass@BadgeWindow@@AAEXXZ @ 0x1023B8D7 (-RegisterWindowClass@BadgeWindow@@AAEXXZ.c)
 */

unsigned int __thiscall BadgeWindow::EnsureWindow(BadgeWindow *this)
{
  int v2; // eax
  signed int LastError; // eax
  unsigned int v4; // esi
  bool v5; // sf
  unsigned int v7; // [esp+0h] [ebp-18h]
  const char *v8; // [esp+4h] [ebp-14h]
  int v9[3]; // [esp+8h] [ebp-10h] BYREF
  int v10; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  if ( *((_DWORD *)this + 4) )
    return 0;
  BadgeWindow::RegisterWindowClass(this);
  CreateWindowInBand(134217864, L"BadgeWindow", L"BadgeWindow", 0x80000000, 0, 0, 0, 0, 0, 0, &_ImageBase, this, 5);
  v2 = *((_DWORD *)this + 4);
  if ( v2 )
  {
    v10 = 1;
    v9[1] = (int)&v10;
    v9[0] = 13;
    v9[2] = 4;
    SetWindowCompositionAttribute(v2, v9);
    return 0;
  }
  LastError = GetLastError();
  v4 = LastError;
  v5 = LastError < 0;
  if ( LastError > 0 )
  {
    v4 = (unsigned __int16)LastError | 0x80070000;
    v5 = 1;
  }
  if ( !v5 )
    v4 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    343,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
    (void *)v4,
    v7,
    v8,
    v9[0]);
  return v4;
}
