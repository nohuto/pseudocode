/*
 * XREFs of sub_180244470 @ 0x180244470
 * Callers:
 *     sub_180243124 @ 0x180243124 (sub_180243124.c)
 *     SHFormatDrive @ 0x180246FB0 (SHFormatDrive.c)
 *     sub_18044A340 @ 0x18044A340 (sub_18044A340.c)
 * Callees:
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 *     sub_1802451C8 @ 0x1802451C8 (sub_1802451C8.c)
 *     sub_1802452F0 @ 0x1802452F0 (sub_1802452F0.c)
 *     sub_180245DA0 @ 0x180245DA0 (sub_180245DA0.c)
 */

__int64 __fastcall sub_180244470(unsigned int a1, __int16 a2, HWND a3, int a4)
{
  unsigned int v4; // ebx
  __int64 v7; // r8

  v4 = 0;
  switch ( a2 )
  {
    case 5:
      v7 = 28684LL;
      goto LABEL_14;
    case 19:
      v7 = 28685LL;
      goto LABEL_14;
    case 21:
      ShellMessageBoxWrapW(hInstance, a3, 4102LL);
      break;
    case 114:
      if ( !a4
        && (unsigned int)sub_180245DA0()
        && sub_1800E7798(hInstance, (LPCWSTR)0x7001, a3, (DLGPROC)sub_180246360, 0LL) == 1 )
      {
        sub_1802451C8(a1);
        sub_1802452F0(a1);
        return 1;
      }
      break;
    case 1785:
      v7 = 4116LL;
LABEL_14:
      ShellMessageBoxWrapW(hInstance, a3, v7);
      break;
  }
  return v4;
}
