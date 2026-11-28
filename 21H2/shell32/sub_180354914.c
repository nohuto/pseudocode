/*
 * XREFs of sub_180354914 @ 0x180354914
 * Callers:
 *     sub_180351F80 @ 0x180351F80 (sub_180351F80.c)
 *     sub_180354D0C @ 0x180354D0C (sub_180354D0C.c)
 *     sub_180356188 @ 0x180356188 (sub_180356188.c)
 *     sub_180357368 @ 0x180357368 (sub_180357368.c)
 *     sub_180357AD0 @ 0x180357AD0 (sub_180357AD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 */

int __fastcall sub_180354914(__int64 a1, _DWORD *a2)
{
  int result; // eax
  HWND v5; // rcx
  int v6; // ecx
  WPARAM wParam; // [rsp+20h] [rbp-18h] BYREF

  sub_180353DF4(a1, (LPARAM)a2);
  result = a2[1];
  if ( result == -1 )
  {
    result = GetWindowTextLengthW(*(HWND *)(a1 + 352));
    a2[1] = result;
  }
  if ( *a2 != result )
  {
    SendMessageW(*(HWND *)(a1 + 352), 0xB1u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v5 = *(HWND *)(a1 + 352);
    LODWORD(wParam) = 0;
    SendMessageW(v5, 0xB0u, (WPARAM)&wParam, 0LL);
    v6 = wParam;
    if ( (_DWORD)wParam == *a2 )
    {
      *a2 = a2[1];
      a2[1] = v6;
    }
    return SendMessageW(*(HWND *)(a1 + 352), 0x437u, 0LL, (LPARAM)a2);
  }
  return result;
}
