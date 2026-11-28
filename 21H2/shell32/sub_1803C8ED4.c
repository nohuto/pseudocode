/*
 * XREFs of sub_1803C8ED4 @ 0x1803C8ED4
 * Callers:
 *     sub_1803C71C8 @ 0x1803C71C8 (sub_1803C71C8.c)
 *     sub_1803C7E70 @ 0x1803C7E70 (sub_1803C7E70.c)
 *     sub_1803C9150 @ 0x1803C9150 (sub_1803C9150.c)
 * Callees:
 *     sub_1803C96C0 @ 0x1803C96C0 (sub_1803C96C0.c)
 */

__int64 __fastcall sub_1803C8ED4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803C96C0(v1);
  }
  return result;
}
