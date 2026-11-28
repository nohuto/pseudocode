/*
 * XREFs of sub_180449C54 @ 0x180449C54
 * Callers:
 *     sub_180449DA8 @ 0x180449DA8 (sub_180449DA8.c)
 * Callees:
 *     sub_18044A340 @ 0x18044A340 (sub_18044A340.c)
 *     sub_18044A3EC @ 0x18044A3EC (sub_18044A3EC.c)
 */

__int64 __fastcall sub_180449C54(unsigned int *lParam, unsigned int a2)
{
  int v3; // ebx
  HWND v4; // rcx

  if ( a2 > 0x19 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    *lParam = a2;
    v3 = sub_18044A3EC();
    if ( v3 < 0 )
    {
      v4 = (HWND)qword_1807071F0[*lParam];
      if ( v4 )
        SetForegroundWindow(v4);
      else
        EnumWindows(sub_18044A500, (LPARAM)lParam);
    }
    else
    {
      v3 = sub_18044A340(lParam, 0LL);
    }
    if ( v3 < 0 )
      *lParam = -1;
  }
  return (unsigned int)v3;
}
