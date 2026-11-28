/*
 * XREFs of sub_18056073C @ 0x18056073C
 * Callers:
 *     sub_180560380 @ 0x180560380 (sub_180560380.c)
 *     sub_1805641E0 @ 0x1805641E0 (sub_1805641E0.c)
 *     sub_180570320 @ 0x180570320 (sub_180570320.c)
 *     sub_1805728F4 @ 0x1805728F4 (sub_1805728F4.c)
 *     sub_180572A00 @ 0x180572A00 (sub_180572A00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 */

LRESULT __fastcall sub_18056073C(__int64 a1, int a2)
{
  WPARAM v2; // rbp
  HWND v4; // rcx
  LRESULT v5; // rdi
  __int64 v6; // rbx
  HWND v7; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+40h] [rbp-38h]

  v2 = a2;
  *(_OWORD *)lParam = 0LL;
  lParam[0] = 0x8000001000000030uLL;
  v4 = *(HWND *)(a1 + 240);
  v5 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( (int)SendMessageW(v4, 0x43Fu, a2, (LPARAM)lParam) >= 0 )
  {
    v6 = *((_QWORD *)&v10 + 1);
    v7 = *(HWND *)(a1 + 240);
    *((_QWORD *)&v10 + 1) = 0LL;
    SendMessageW(v7, 0x440u, v2, (LPARAM)lParam);
    v5 = SendMessageW(*(HWND *)(a1 + 240), 0x416u, v2, 0LL);
    if ( v6 )
      sub_180561620(v6);
  }
  return v5;
}
