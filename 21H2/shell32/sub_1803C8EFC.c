/*
 * XREFs of sub_1803C8EFC @ 0x1803C8EFC
 * Callers:
 *     sub_1803C8650 @ 0x1803C8650 (sub_1803C8650.c)
 * Callees:
 *     sub_1803C97E0 @ 0x1803C97E0 (sub_1803C97E0.c)
 */

__int64 __fastcall sub_1803C8EFC(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803C97E0(v1);
  }
  return result;
}
