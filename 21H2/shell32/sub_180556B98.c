/*
 * XREFs of sub_180556B98 @ 0x180556B98
 * Callers:
 *     sub_180556A90 @ 0x180556A90 (sub_180556A90.c)
 *     sub_180556D90 @ 0x180556D90 (sub_180556D90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180538BF8 @ 0x180538BF8 (sub_180538BF8.c)
 *     sub_180556EB0 @ 0x180556EB0 (sub_180556EB0.c)
 */

__int64 __fastcall sub_180556B98(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v5; // ebp
  int v6; // eax
  char v7; // si
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  if ( (*(_BYTE *)(a2 + 32) & 0x21) == 0 )
  {
    GetClientRect(*(HWND *)(a1 + 72), &Rect);
    v5 = SendMessageW(*(HWND *)(a1 + 72), 0x419u, *(int *)(a2 + 28), 0LL);
    v6 = sub_180538BF8(*(HWND *)(a1 + 72), &Rect, v5);
    v7 = v6;
    if ( v6 )
    {
      if ( (SendMessageW(*(HWND *)(a1 + 72), 0x439u, 0LL, 0LL) & 0x80u) != 0LL )
      {
        if ( (v7 & 0xC) == 0 )
          return v2;
        goto LABEL_7;
      }
      if ( (v7 & 3) != 0 )
      {
LABEL_7:
        SendMessageW(*(HWND *)(a1 + 72), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
        LOBYTE(v2) = v5 == (unsigned int)SendMessageW(*(HWND *)(a1 + 72), 0x418u, 0LL, 0LL) - 1;
        sub_180556EB0(a1, (unsigned int)v2);
        return 1LL;
      }
    }
  }
  return v2;
}
