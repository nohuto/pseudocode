/*
 * XREFs of sub_1803FE378 @ 0x1803FE378
 * Callers:
 *     sub_1803FED50 @ 0x1803FED50 (sub_1803FED50.c)
 *     sub_1803FEFC0 @ 0x1803FEFC0 (sub_1803FEFC0.c)
 *     sub_1804BF520 @ 0x1804BF520 (sub_1804BF520.c)
 *     sub_1804BF570 @ 0x1804BF570 (sub_1804BF570.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 */

__int64 __fastcall sub_1803FE378(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
    return sub_18005FD40(2 * v1);
  return result;
}
