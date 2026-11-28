/*
 * XREFs of sub_1803E78C8 @ 0x1803E78C8
 * Callers:
 *     sub_1803E4EB0 @ 0x1803E4EB0 (sub_1803E4EB0.c)
 *     sub_1803E5A90 @ 0x1803E5A90 (sub_1803E5A90.c)
 *     sub_1803E6BB0 @ 0x1803E6BB0 (sub_1803E6BB0.c)
 *     sub_1803E7230 @ 0x1803E7230 (sub_1803E7230.c)
 * Callees:
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 */

__int64 __fastcall sub_1803E78C8(const ITEMIDLIST *a1)
{
  __int64 v1; // rax

  v1 = sub_18008A528(a1, -1091633138);
  if ( v1 )
    return *(unsigned __int16 *)(v1 + 8);
  else
    return 0xFFFFFFFFLL;
}
