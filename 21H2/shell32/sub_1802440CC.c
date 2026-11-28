/*
 * XREFs of sub_1802440CC @ 0x1802440CC
 * Callers:
 *     sub_180243E00 @ 0x180243E00 (sub_180243E00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180246CEC @ 0x180246CEC (sub_180246CEC.c)
 */

LRESULT __fastcall sub_1802440CC(HWND hwnd)
{
  HWND DlgItem; // rdi
  LRESULT result; // rax
  _DWORD lParam[24]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v5[8]; // [rsp+80h] [rbp-18h] BYREF

  DlgItem = GetDlgItem(hwnd, 101);
  result = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  lParam[1] = result;
  if ( (int)result >= 0 )
  {
    lParam[2] = 0;
    lParam[0] = 4;
    result = SendMessageW(DlgItem, 0x104Bu, 0LL, (LPARAM)lParam);
    if ( (_DWORD)result )
    {
      api_ms_win_shcore_path_l1_1_0_172(v5, lParam[10]);
      return sub_180246CEC(hwnd);
    }
  }
  return result;
}
