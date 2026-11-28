/*
 * XREFs of sub_1803571C0 @ 0x1803571C0
 * Callers:
 *     sub_180351C20 @ 0x180351C20 (sub_180351C20.c)
 *     sub_180351F80 @ 0x180351F80 (sub_180351F80.c)
 *     sub_180353188 @ 0x180353188 (sub_180353188.c)
 *     sub_180354D0C @ 0x180354D0C (sub_180354D0C.c)
 *     sub_180356FFC @ 0x180356FFC (sub_180356FFC.c)
 *     sub_180357368 @ 0x180357368 (sub_180357368.c)
 *     sub_18035790C @ 0x18035790C (sub_18035790C.c)
 *     sub_180357BFC @ 0x180357BFC (sub_180357BFC.c)
 * Callees:
 *     sub_180357230 @ 0x180357230 (sub_180357230.c)
 */

__int64 __fastcall sub_1803571C0(__int64 a1, const WCHAR *a2, int a3)
{
  WPARAM v3; // rsi
  const WCHAR *v4; // rdi

  v3 = a3;
  v4 = a2;
  if ( !a2 )
    v4 = &pszStart;
  if ( (int)sub_180357230(a1, v4) >= 0 )
    SendMessageW(*(HWND *)(a1 + 352), 0xC2u, v3, (LPARAM)v4);
  return sub_180357EB4(a1);
}
