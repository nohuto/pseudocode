/*
 * XREFs of ?CreateToolTipWindow@CInputLimiter@@IAEXXZ @ 0x69ADDFD4
 * Callers:
 *     ?ShowToolTip@CInputLimiter@@IAEXXZ @ 0x69ADE698 (-ShowToolTip@CInputLimiter@@IAEXXZ.c)
 * Callees:
 *     _SHFusionCreateWindow@44 @ 0x698F0401 (_SHFusionCreateWindow@44.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CInputLimiter::CreateToolTipWindow(HWND *this)
{
  HMODULE ModuleHandleW; // eax
  HWND Window; // eax
  HWND v4; // eax
  HWND v5; // [esp-10h] [ebp-60h]
  WPARAM v6; // [esp-8h] [ebp-58h]
  WPARAM v7; // [esp-8h] [ebp-58h]
  WPARAM v8; // [esp-8h] [ebp-58h]
  WPARAM v9; // [esp-8h] [ebp-58h]
  LPARAM v10; // [esp+0h] [ebp-50h]
  LPARAM v11; // [esp+0h] [ebp-50h]
  LPARAM v12; // [esp+0h] [ebp-50h]
  LPARAM v13; // [esp+0h] [ebp-50h]
  LPARAM v14; // [esp+0h] [ebp-50h]
  _DWORD v15[12]; // [esp+Ch] [ebp-44h] BYREF
  _DWORD v16[4]; // [esp+3Ch] [ebp-14h] BYREF

  ModuleHandleW = GetModuleHandleW(0);
  Window = SHFusionCreateWindow(
             L"tooltips_class32",
             0,
             0x80000043,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             this[11],
             0,
             ModuleHandleW,
             0);
  this[12] = Window;
  if ( Window )
  {
    SetWindowPos(Window, HWND_MESSAGE|0x2, 0, 0, 0, 0, 0x13u);
    v16[0] = 2;
    v16[1] = 2;
    v16[2] = 2;
    v16[3] = 2;
    v15[2] = this[11];
    v5 = this[12];
    v15[8] = this[3];
    v4 = this[6];
    memset(&v15[4], 0, 16);
    v15[10] = 0;
    v15[11] = 0;
    v15[0] = 48;
    v15[1] = 288;
    v15[3] = 1;
    v15[9] = v4;
    SendMessageW(v5, 0x2007u, 6uLL, v10);
    HIDWORD(v6) = v15;
    LODWORD(v6) = 0;
    SendMessageW(this[12], 0x432u, v6, v11);
    HIDWORD(v7) = this[10];
    LODWORD(v7) = 0;
    SendMessageW(this[12], 0x418u, v7, v12);
    HIDWORD(v8) = v16;
    LODWORD(v8) = 0;
    SendMessageW(this[12], 0x41Au, v8, v13);
    if ( this[5] || this[7] )
    {
      HIDWORD(v9) = this[5];
      LODWORD(v9) = this[7];
      SendMessageW(this[12], 0x421u, v9, v14);
    }
  }
}
