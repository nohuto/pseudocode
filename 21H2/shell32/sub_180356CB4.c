/*
 * XREFs of sub_180356CB4 @ 0x180356CB4
 * Callers:
 *     sub_1803583C0 @ 0x1803583C0 (sub_1803583C0.c)
 * Callees:
 *     sub_1803557D4 @ 0x1803557D4 (sub_1803557D4.c)
 *     sub_180356304 @ 0x180356304 (sub_180356304.c)
 *     sub_1803563E8 @ 0x1803563E8 (sub_1803563E8.c)
 *     sub_180356514 @ 0x180356514 (sub_180356514.c)
 *     sub_180356718 @ 0x180356718 (sub_180356718.c)
 *     sub_18035692C @ 0x18035692C (sub_18035692C.c)
 */

__int64 __fastcall sub_180356CB4(__int64 a1, HWND a2, __int64 a3, WPARAM a4, LPARAM lParam)
{
  UINT v6; // edi
  HWND v9; // rcx

  v6 = a3;
  if ( (unsigned int)a3 > 0x4E )
  {
    if ( (_DWORD)a3 == 273 )
    {
      return sub_1803563E8(a1, a2, (unsigned __int16)a4, lParam, WORD1(a4));
    }
    else
    {
      if ( (_DWORD)a3 != 1024 )
      {
        if ( (_DWORD)a3 == 1025 )
        {
          sub_180356718(a1, (__int64)a2, a3, lParam);
        }
        else if ( (_DWORD)a3 == 1026 )
        {
          sub_1803557D4(a1);
        }
        return DefWindowProcW(a2, v6, a4, lParam);
      }
      return (int)sub_180356304(a1);
    }
  }
  else
  {
    switch ( (_DWORD)a3 )
    {
      case 0x4E:
        return sub_18035692C(a1, (__int64)a2, a3, lParam);
      case 1:
        return sub_180356514((char *)a1, a2);
      case 2:
        SetWindowLongPtrW(a2, 0, 0LL);
        *(_QWORD *)(a1 + 344) = 0LL;
        return DefWindowProcW(a2, v6, a4, lParam);
    }
    if ( (_DWORD)a3 != 5 )
    {
      if ( (_DWORD)a3 == 7 )
      {
        SetFocus(*(HWND *)(a1 + 352));
      }
      else if ( (_DWORD)a3 == 48 )
      {
        SendMessageW(*(HWND *)(a1 + 352), 0x30u, a4, lParam);
      }
      return DefWindowProcW(a2, v6, a4, lParam);
    }
    if ( !(_DWORD)a4 )
    {
      v9 = *(HWND *)(a1 + 352);
      if ( v9 )
        SetWindowPos(v9, 0LL, 0, 0, (__int16)lParam, SWORD1(lParam), 0x14u);
    }
    return 0LL;
  }
}
