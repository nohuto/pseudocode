/*
 * XREFs of sub_18029F690 @ 0x18029F690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E67D0 @ 0x1800E67D0 (sub_1800E67D0.c)
 *     sub_1800EACF4 @ 0x1800EACF4 (sub_1800EACF4.c)
 *     sub_18029F40C @ 0x18029F40C (sub_18029F40C.c)
 */

LRESULT __fastcall sub_18029F690(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rbx
  __int64 v9; // rbp
  HWND hWnd; // [rsp+30h] [rbp-28h] BYREF
  HWND v12; // [rsp+38h] [rbp-20h] BYREF
  tagRECT v13; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( a3 == 5 )
  {
    v9 = a1 - 248;
    if ( *(_QWORD *)(a1 + 32) )
    {
      v13.bottom = WORD1(lParam);
      *(_QWORD *)&v13.left = 0LL;
      v13.right = (unsigned __int16)lParam;
      sub_18029F40C(a1 - 248, &v13);
    }
    if ( (int)sub_1800EACF4(v9, &v12) >= 0 )
      MoveWindow(v12, 0, 0, (unsigned __int16)lParam, WORD1(lParam), 1);
  }
  else if ( a3 == 7 )
  {
    if ( (int)sub_1800EACF4(a1 - 248, &hWnd) >= 0 )
      SetFocus(hWnd);
  }
  else
  {
    if ( a3 == 129 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    }
    else if ( a3 == 130 )
    {
      sub_1800E67D0(a1 - 232);
    }
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
