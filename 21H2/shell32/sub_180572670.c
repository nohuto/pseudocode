/*
 * XREFs of sub_180572670 @ 0x180572670
 * Callers:
 *     sub_18056F570 @ 0x18056F570 (sub_18056F570.c)
 *     sub_180570460 @ 0x180570460 (sub_180570460.c)
 *     sub_180570790 @ 0x180570790 (sub_180570790.c)
 *     sub_180572E00 @ 0x180572E00 (sub_180572E00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180570090 @ 0x180570090 (sub_180570090.c)
 *     sub_1805728F4 @ 0x1805728F4 (sub_1805728F4.c)
 */

LRESULT __fastcall sub_180572670(__int64 a1)
{
  int v2; // r15d
  HWND v3; // rcx
  int WindowRect; // edi
  int v5; // eax
  int v6; // eax
  int v7; // ecx
  int v8; // esi
  unsigned int v9; // ecx
  int v10; // edi
  WPARAM v11; // r14
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // ecx
  __int16 v16; // ax
  LPARAM v18; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int8 v19; // [rsp+28h] [rbp-58h]
  __int64 v20; // [rsp+30h] [rbp-50h]
  LPARAM lParam[2]; // [rsp+40h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-30h] BYREF
  tagRECT v23; // [rsp+60h] [rbp-20h] BYREF

  v2 = SendMessageW(*(HWND *)(a1 + 240), 0x418u, 0LL, 0LL);
  if ( v2 > 1 )
  {
    v3 = *(HWND *)(a1 + 240);
    *(_OWORD *)lParam = 0LL;
    WindowRect = GetWindowRect(v3, &Rect);
    if ( WindowRect )
    {
      WindowRect = SendMessageW(*(HWND *)(a1 + 240), 0x41Du, 0LL, (LPARAM)lParam);
      if ( !WindowRect && *(_DWORD *)(a1 + 436) != -1 )
      {
        v5 = SendMessageW(*(HWND *)(a1 + 240), 0x419u, *(int *)(a1 + 436), 0LL);
        WindowRect = SendMessageW(*(HWND *)(a1 + 240), 0x41Du, v5, (LPARAM)lParam);
      }
    }
    sub_1805728F4(a1);
    if ( WindowRect && Rect.bottom - Rect.top > 0 && HIDWORD(lParam[1]) - HIDWORD(lParam[0]) > 0 )
    {
      v6 = (Rect.bottom - Rect.top) / (HIDWORD(lParam[1]) - HIDWORD(lParam[0]));
      v7 = *(_DWORD *)(a1 + 496);
      v8 = v6;
      if ( v6 >= v2 || (v7 & 8) != 0 )
      {
        v9 = v7 & 0xFFFFFFFE;
      }
      else
      {
        v8 = v6 - 1;
        v9 = v7 | 1;
      }
      *(_DWORD *)(a1 + 496) = v9;
      v10 = 0;
      *(_DWORD *)(a1 + 440) = 0;
      v11 = 0LL;
      do
      {
        SendMessageW(*(HWND *)(a1 + 392), 0x417u, v11, (LPARAM)&v18);
        v12 = v20;
        if ( v20 )
          v13 = *(_DWORD *)(v20 + 12);
        else
          v13 = 0;
        if ( v10 >= v8 )
        {
          v15 = v19 & 0xF3 | 8;
          v14 = v13 | 0x480;
        }
        else
        {
          v14 = v13 & 0xFFFFFB7F;
          v15 = v19 & 0xF3 | 4;
          ++*(_DWORD *)(a1 + 440);
        }
        *(_DWORD *)(v12 + 12) = v14;
        if ( v15 != v19 )
          SendMessageW(*(HWND *)(a1 + 240), 0x411u, SHIDWORD(v18), v15);
        ++v10;
        ++v11;
      }
      while ( v10 < v2 );
    }
    if ( (*(_BYTE *)(a1 + 496) & 1) != 0 )
      sub_180570090(a1);
  }
  GetClientRect(*(HWND *)(a1 + 240), &v23);
  v16 = SendMessageW(*(HWND *)(a1 + 240), 0x456u, 0LL, 0LL);
  return SendMessageW(
           *(HWND *)(a1 + 240),
           0x43Bu,
           0LL,
           (unsigned __int16)(LOWORD(v23.right) - 2 * v16 - LOWORD(v23.left)) | (unsigned __int64)((unsigned __int16)(LOWORD(v23.right) - 2 * v16 - LOWORD(v23.left)) << 16));
}
