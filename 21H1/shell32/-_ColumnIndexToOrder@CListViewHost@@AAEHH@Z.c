/*
 * XREFs of ?_ColumnIndexToOrder@CListViewHost@@AAEHH@Z @ 0x69C04088
 * Callers:
 *     ?_OnHdrNotify@CListViewHost@@AAEJPAUtagNMHEADERW@@@Z @ 0x699771C4 (-_OnHdrNotify@CListViewHost@@AAEJPAUtagNMHEADERW@@@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AAEXI@Z @ 0x69C04291 (-_DoColumnClicked@CListViewHost@@AAEXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z @ 0x69C04307 (-_DoColumnHeaderMenu@CListViewHost@@AAEXIPBUtagPOINT@@@Z.c)
 *     ?_DoColumnsMenu@CListViewHost@@AAEXPBUtagPOINT@@@Z @ 0x69C04624 (-_DoColumnsMenu@CListViewHost@@AAEXPBUtagPOINT@@@Z.c)
 *     ?_MapSubItemToKey@CListViewHost@@AAEJHPAU_tagpropertykey@@@Z @ 0x69C053FC (-_MapSubItemToKey@CListViewHost@@AAEJHPAU_tagpropertykey@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

// local variable allocation has failed, the output may be wrong!
int __thiscall CListViewHost::_ColumnIndexToOrder(CListViewHost *this, int wParam)
{
  int v2; // esi
  HWND v3; // eax
  HWND v4; // edi
  size_t v6; // [esp-4h] [ebp-48h]
  LPARAM v7; // [esp+0h] [ebp-44h]
  LPARAM v8; // [esp+0h] [ebp-44h]
  int v9; // [esp+4h] [ebp-40h] OVERLAPPED
  _DWORD v10[12]; // [esp+Ch] [ebp-38h] BYREF

  v2 = -1;
  v3 = (HWND)SendMessageW((HWND)*((_DWORD *)this + 121), 0x101Fu, 0LL, v7);
  v4 = v3;
  if ( v3 )
  {
    if ( wParam < (int)SendMessageW(v3, 0x1200u, 0LL, v8) )
    {
      LODWORD(v6) = 48;
      memset(v10, 0, v6);
      v10[0] = 128;
      if ( (unsigned int)SendMessageW(v4, 0x120Bu, __PAIR64__(v10, wParam), *(LPARAM *)(&v9 - 1)) )
        return v10[8];
    }
  }
  return v2;
}
