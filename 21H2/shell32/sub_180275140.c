/*
 * XREFs of sub_180275140 @ 0x180275140
 * Callers:
 *     sub_1802774C0 @ 0x1802774C0 (sub_1802774C0.c)
 * Callees:
 *     sub_180273258 @ 0x180273258 (sub_180273258.c)
 *     sub_18027416C @ 0x18027416C (sub_18027416C.c)
 *     sub_1802761A4 @ 0x1802761A4 (sub_1802761A4.c)
 */

LRESULT __fastcall sub_180275140(__int64 a1, HWND a2, __int64 a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rsi
  __int16 v7; // ax

  v5 = 0LL;
  if ( (_DWORD)a3 != 130 )
  {
    if ( (_DWORD)a3 == 275 )
    {
      KillTimer(a2, 1uLL);
      if ( *(_QWORD *)(a1 + 160) )
      {
        v7 = sub_1802761A4();
        sub_180273258(*(__int64 **)(a1 + 160), v7, 1);
      }
      *(_DWORD *)(a1 + 188) = 1;
      *(_DWORD *)(a1 + 1256) = 1;
    }
    else
    {
      switch ( (_DWORD)a3 )
      {
        case 0x401:
          DestroyWindow(a2);
          return v5;
        case 0x402:
          if ( *(_DWORD *)(a1 + 168) != (_DWORD)a4 )
          {
            *(_DWORD *)(a1 + 168) = a4;
            *(_DWORD *)(a1 + 1256) = 1;
          }
          break;
        case 0x403:
          break;
        default:
          return DefWindowProcW(a2, a3, a4, lParam);
      }
      if ( *(_DWORD *)(a1 + 1256) )
        sub_18027416C(a1, (__int64)a2, a3);
    }
  }
  return v5;
}
