/*
 * XREFs of sub_180354D0C @ 0x180354D0C
 * Callers:
 *     sub_180355A40 @ 0x180355A40 (sub_180355A40.c)
 *     sub_180355ABC @ 0x180355ABC (sub_180355ABC.c)
 *     sub_18035692C @ 0x18035692C (sub_18035692C.c)
 *     sub_18035801C @ 0x18035801C (sub_18035801C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180352A90 @ 0x180352A90 (sub_180352A90.c)
 *     sub_18035488C @ 0x18035488C (sub_18035488C.c)
 *     sub_180354914 @ 0x180354914 (sub_180354914.c)
 *     sub_1803571C0 @ 0x1803571C0 (sub_1803571C0.c)
 *     sub_1803577D8 @ 0x1803577D8 (sub_1803577D8.c)
 *     sub_180357834 @ 0x180357834 (sub_180357834.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180354D0C(__int64 a1)
{
  char v2; // bp
  __int64 v3; // rcx
  HWND v4; // rdi
  unsigned int v5; // ebx
  HWND v6; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+40h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 640) )
  {
    v2 = *(_BYTE *)(a1 + 704);
    if ( v2 < 0 )
    {
      *(_BYTE *)(a1 + 704) = v2 | 2;
      sub_180354914(a1, &v8);
      sub_18035488C(a1, (int *)&v6);
      sub_180352A90(v3, &v8, (int)v6, SHIDWORD(v6), 0);
      v4 = *(HWND *)(a1 + 352);
      v6 = v4;
      v5 = SendMessageW(v4, 0xB8u, 0LL, 0LL);
      v7 = v5;
      sub_1803577D8(a1);
      sub_1803571C0(a1, &pszStart, 0LL);
      sub_180357834(a1, &v8);
      *(_BYTE *)(a1 + 704) = *(_BYTE *)(a1 + 704) & 0x7D | v2 & 2;
      SendMessageW(v4, 0xB9u, v5, 0LL);
    }
  }
}
