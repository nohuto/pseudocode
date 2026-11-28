/*
 * XREFs of ?v_NotifyPinListChange@CTaskbandPin@@UAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69BA0AD0
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CTaskbandPin::v_NotifyPinListChange(CTaskbandPin *this, const struct _ITEMIDLIST_ABSOLUTE *a2, int a3)
{
  HWND WindowW; // eax
  HWND PropW; // eax
  _TBYTE v5; // [esp+0h] [ebp-14h] BYREF
  __int16 v6; // [esp+Ah] [ebp-Ah]
  int v7; // [esp+Ch] [ebp-8h]

  if ( !*((_DWORD *)this + 9) )
  {
    WORD2(v5) = 10;
    v6 = 0;
    v7 = 0;
    *(_DWORD *)((char *)&v5 + 6) = 13;
    SHChangeNotify(0x4000000, a3 != 0 ? 12288 : 4096, (char *)&v5 + 4, 0);
    WindowW = FindWindowW(L"Shell_TrayWnd", 0);
    if ( WindowW )
    {
      PropW = (HWND)GetPropW(WindowW, L"TaskbandHWND");
      PostMessageW(PropW, 0x446u, 0LL, *(LPARAM *)&v5);
    }
  }
}
