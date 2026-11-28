/*
 * XREFs of sub_18049F8A4 @ 0x18049F8A4
 * Callers:
 *     sub_1804A1130 @ 0x1804A1130 (sub_1804A1130.c)
 *     sub_1804A1200 @ 0x1804A1200 (sub_1804A1200.c)
 * Callees:
 *     sub_18049EC98 @ 0x18049EC98 (sub_18049EC98.c)
 */

__int64 __fastcall sub_18049F8A4(__int64 a1, UINT a2, WPARAM a3, LPARAM a4)
{
  unsigned int v8; // ebx

  v8 = -2147467260;
  if ( (unsigned int)sub_18049EC98(a1) )
    return SendMessageW(*(HWND *)(a1 + 8), a2, a3, a4) == 0 ? 0x80004005 : 0;
  return v8;
}
