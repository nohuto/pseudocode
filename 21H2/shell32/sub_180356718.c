/*
 * XREFs of sub_180356718 @ 0x180356718
 * Callers:
 *     sub_180356CB4 @ 0x180356CB4 (sub_180356CB4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180354E44 @ 0x180354E44 (sub_180354E44.c)
 */

LRESULT __fastcall sub_180356718(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  HWND v5; // rcx
  LPARAM v6; // r9
  LRESULT result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(_BYTE *)(a1 + 705) & 2) != 0 )
  {
    if ( a4 != *(_DWORD *)(a1 + 676) - *(_DWORD *)(a1 + 668) )
      goto LABEL_10;
    GetWindowRect(*(HWND *)(a1 + 352), &Rect);
    v6 = Rect.bottom - Rect.top < *(_DWORD *)(a1 + 676) - *(_DWORD *)(a1 + 668) && (*(_BYTE *)(a1 + 705) & 2) != 0;
    v5 = *(HWND *)(a1 + 352);
  }
  else
  {
    v5 = *(HWND *)(a1 + 352);
    v6 = 0LL;
  }
  SendMessageW(v5, 0x460u, 1uLL, v6);
LABEL_10:
  result = sub_180354E44(a1);
  if ( !(_DWORD)result )
    return SendMessageW(*(HWND *)(a1 + 352), 0xB7u, 0LL, 0LL);
  return result;
}
