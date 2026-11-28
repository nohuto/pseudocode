/*
 * XREFs of sub_180575040 @ 0x180575040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18056B470 @ 0x18056B470 (sub_18056B470.c)
 */

__int64 __fastcall sub_180575040(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // ebp
  int v6; // ebx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+2Ch] [rbp-3Ch]
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_QWORD *)(a1 + 312) && (*(_BYTE *)(a2 + 32) & 6) != 0 )
  {
    v4 = SendMessageW(*(HWND *)(a1 + 16), 0x419u, *(int *)(a2 + 28), 0LL);
    v5 = SendMessageW(*(HWND *)(a1 + 312), 0x1409u, 0LL, 0LL);
    SendMessageW(*(HWND *)(a1 + 16), 0x41Du, v4, (LPARAM)&lParam);
    v6 = v5;
    if ( SHIDWORD(lParam) < v5 )
      v6 = HIDWORD(lParam);
    GetClientRect(*(HWND *)(a1 + 312), &Rect);
    if ( SHIDWORD(lParam) >= Rect.bottom - Rect.top + v5 )
      v6 += v9 - (Rect.bottom - Rect.top) - v5;
    if ( v6 != v5 )
      SendMessageW(*(HWND *)(a1 + 312), 0x1408u, 0LL, v6);
  }
  return sub_18056B470(a1, (_DWORD *)a2);
}
