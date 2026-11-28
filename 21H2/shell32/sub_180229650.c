/*
 * XREFs of sub_180229650 @ 0x180229650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E7798 @ 0x1800E7798 (sub_1800E7798.c)
 */

__int64 __fastcall sub_180229650(_DWORD *a1, HWND hWndParent)
{
  __int64 result; // rax

  a1[42] = 0;
  sub_1800E7798(hInstance, (LPCWSTR)((a1[22] & 0x20 | 0xA0000uLL) >> 5), hWndParent, (DLGPROC)sub_18022CF30, (LPARAM)a1);
  result = (unsigned int)a1[42];
  if ( (int)result >= 0 && !a1[28] )
  {
    result = 2147500036LL;
    a1[42] = -2147467260;
  }
  return result;
}
