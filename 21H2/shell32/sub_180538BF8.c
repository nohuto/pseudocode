/*
 * XREFs of sub_180538BF8 @ 0x180538BF8
 * Callers:
 *     sub_1805567F4 @ 0x1805567F4 (sub_1805567F4.c)
 *     sub_180556B98 @ 0x180556B98 (sub_180556B98.c)
 *     sub_18055A250 @ 0x18055A250 (sub_18055A250.c)
 *     sub_18056B198 @ 0x18056B198 (sub_18056B198.c)
 *     sub_1805760BC @ 0x1805760BC (sub_1805760BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180538BF8(HWND a1, const RECT *a2, WPARAM a3)
{
  unsigned int v4; // edi
  RECT lParam; // [rsp+20h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  SendMessageW(a1, 0x41Du, a3, (LPARAM)&lParam);
  if ( IntersectRect(&rcDst, a2, &lParam) )
  {
    if ( lParam.top != rcDst.top )
      v4 = 4;
    if ( lParam.bottom != rcDst.bottom )
      v4 |= 8u;
    if ( lParam.left != rcDst.left )
      v4 |= 1u;
    if ( lParam.right != rcDst.right )
      v4 |= 2u;
  }
  else
  {
    return 15;
  }
  return v4;
}
