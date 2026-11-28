/*
 * XREFs of sub_180357368 @ 0x180357368
 * Callers:
 *     sub_180357470 @ 0x180357470 (sub_180357470.c)
 *     sub_18035762C @ 0x18035762C (sub_18035762C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180352A90 @ 0x180352A90 (sub_180352A90.c)
 *     sub_180354914 @ 0x180354914 (sub_180354914.c)
 *     sub_1803571C0 @ 0x1803571C0 (sub_1803571C0.c)
 *     sub_180357834 @ 0x180357834 (sub_180357834.c)
 *     sub_180357EB4 @ 0x180357EB4 (sub_180357EB4.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall sub_180357368(__int64 a1, int a2, int a3, const WCHAR *a4)
{
  HWND v8; // rsi
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v12; // [rsp+38h] [rbp-60h]
  _DWORD v13[2]; // [rsp+40h] [rbp-58h] BYREF
  int v14; // [rsp+48h] [rbp-50h] BYREF

  sub_180354914(a1, &v14);
  v8 = *(HWND *)(a1 + 352);
  v12 = SendMessageW(v8, 0xB8u, 0LL, 0LL);
  v13[0] = a2;
  v13[1] = a3;
  sub_180357834(a1, v13);
  sub_1803571C0(a1, a4, 1);
  sub_180357EB4(a1);
  v9 = lstrlenW(a4);
  sub_180352A90(v10, &v14, a2, a3, v9);
  sub_180357834(a1, &v14);
  return SendMessageW(v8, 0xB9u, v12, 0LL);
}
