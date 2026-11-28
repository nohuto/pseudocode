/*
 * XREFs of sub_180556A90 @ 0x180556A90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180556B98 @ 0x180556B98 (sub_180556B98.c)
 */

__int64 __fastcall sub_180556A90(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  WPARAM v4; // rbx
  int v5; // ebp
  int v6; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+2Ch] [rbp-3Ch]
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  v2 = 0LL;
  if ( !*(_QWORD *)(a1 + 232) || (*(_BYTE *)(a2 + 32) & 2) == 0 )
    return sub_180556B98(a1 - 104);
  v4 = *(int *)(a2 + 28);
  v5 = SendMessageW(*(HWND *)(a1 - 32), 0x1409u, 0LL, 0LL);
  SendMessageW(*(HWND *)(a1 + 240), 0x41Du, v4, (LPARAM)&lParam);
  v6 = v5;
  if ( SHIDWORD(lParam) < v5 )
    v6 = HIDWORD(lParam);
  GetClientRect(*(HWND *)(a1 - 32), &Rect);
  if ( SHIDWORD(lParam) >= Rect.bottom - Rect.top + v5 )
    v6 += v9 - (Rect.bottom - Rect.top) - v5;
  if ( v6 != v5 )
    SendMessageW(*(HWND *)(a1 - 32), 0x1408u, 0LL, v6);
  return v2;
}
