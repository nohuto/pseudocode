/*
 * XREFs of sub_18036C6A0 @ 0x18036C6A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_18036CD40 @ 0x18036CD40 (sub_18036CD40.c)
 */

__int64 __fastcall sub_18036C6A0(PCWSTR *a1)
{
  int v2; // eax
  CHAR pszDst[64]; // [rsp+30h] [rbp-58h] BYREF

  SHUnicodeToAnsi(a1[7], pszDst, 64);
  v2 = SHInvokeCommandOnContextMenu(0LL, a1[24], a1[23], 0LL, pszDst);
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x10u, (__int64)"~", v2);
  sub_18036CD40(a1);
  return 0LL;
}
