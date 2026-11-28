/*
 * XREFs of sub_1803E78F0 @ 0x1803E78F0
 * Callers:
 *     sub_1803E4EB0 @ 0x1803E4EB0 (sub_1803E4EB0.c)
 * Callees:
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 */

__int64 __fastcall sub_1803E78F0(const ITEMIDLIST *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = sub_18008A528(a1, -1091633138);
  result = 0LL;
  if ( v1 )
    return *(unsigned __int16 *)(v1 + 2);
  return result;
}
