/*
 * XREFs of sub_18006B5B0 @ 0x18006B5B0
 * Callers:
 *     sub_1800660F4 @ 0x1800660F4 (sub_1800660F4.c)
 *     sub_18006B5A0 @ 0x18006B5A0 (sub_18006B5A0.c)
 * Callees:
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 */

__int64 __fastcall sub_18006B5B0(__int64 a1)
{
  HWND v2; // rcx

  v2 = *(HWND *)(a1 + 8);
  if ( v2 )
  {
    DestroyWindow(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
      sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 13LL, &unk_1806624C8);
  }
  return 0LL;
}
