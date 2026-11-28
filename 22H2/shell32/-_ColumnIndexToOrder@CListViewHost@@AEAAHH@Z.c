/*
 * XREFs of ?_ColumnIndexToOrder@CListViewHost@@AEAAHH@Z @ 0x18045072C
 * Callers:
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x180450A8C (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180450B50 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x180450F44 (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 *     ?_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z @ 0x1804522C0 (-_MapSubItemToKey@CListViewHost@@AEAAJHPEAU_tagpropertykey@@@Z.c)
 *     ?_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z @ 0x180452E44 (-_OnHdrNotify@CListViewHost@@AEAA_JPEAUtagNMHEADERW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall CListViewHost::_ColumnIndexToOrder(HWND *this, int a2)
{
  WPARAM v2; // rsi
  unsigned int v3; // ebx
  HWND v4; // rax
  HWND v5; // rdi
  _DWORD lParam[11]; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v8; // [rsp+4Ch] [rbp-3Ch]

  v2 = a2;
  v3 = -1;
  v4 = (HWND)SendMessageW(this[109], 0x101Fu, 0LL, 0LL);
  v5 = v4;
  if ( v4 )
  {
    if ( (int)v2 < (int)SendMessageW(v4, 0x1200u, 0LL, 0LL) )
    {
      memset_0(lParam, 0, 0x48uLL);
      lParam[0] = 128;
      if ( SendMessageW(v5, 0x120Bu, v2, (LPARAM)lParam) )
        return v8;
    }
  }
  return v3;
}
