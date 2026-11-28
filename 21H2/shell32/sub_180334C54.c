/*
 * XREFs of sub_180334C54 @ 0x180334C54
 * Callers:
 *     sub_180329BB0 @ 0x180329BB0 (sub_180329BB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180334C54(DirectUI::NativeHWNDHost *a1, LPARAM a2)
{
  HWND HWND; // rax
  LRESULT v4; // rax
  LRESULT v5; // rcx

  HWND = DirectUI::NativeHWNDHost::GetHWND(a1);
  v4 = DefWindowProcW(HWND, 0x84u, 0LL, a2);
  v5 = v4;
  if ( v4 >= 10 && v4 <= 17 )
  {
    if ( (int)v4 <= 11 )
    {
      return 18LL;
    }
    else if ( (int)v4 > 12 )
    {
      if ( (int)v4 <= 14 )
      {
        return 12LL;
      }
      else if ( (unsigned int)(v4 - 16) <= 1 )
      {
        return 15LL;
      }
    }
  }
  return v5;
}
