/*
 * XREFs of sub_180563B50 @ 0x180563B50
 * Callers:
 *     sub_180571A60 @ 0x180571A60 (sub_180571A60.c)
 * Callees:
 *     SHELL32_884 @ 0x180277D00 (SHELL32_884.c)
 *     sub_1805635FC @ 0x1805635FC (sub_1805635FC.c)
 */

void __fastcall sub_180563B50(__int64 a1, unsigned int a2, int a3)
{
  int *v3; // rsi
  ITEMIDLIST *v6; // rbx

  v3 = (int *)(a1 + 268);
  v6 = (ITEMIDLIST *)sub_1805635FC(a1, a2, (int *)(a1 + 268));
  SendMessageW(*(HWND *)(a1 + 240), 0x448u, *v3, 0LL);
  if ( *(_QWORD *)(a1 + 240) && v6 )
    SHELL32_884(0LL, *(void **)(a1 + 216), v6, a3, 0LL);
  CoTaskMemFree(v6);
  *v3 = -1;
}
