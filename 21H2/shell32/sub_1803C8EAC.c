/*
 * XREFs of sub_1803C8EAC @ 0x1803C8EAC
 * Callers:
 *     sub_1803C75E8 @ 0x1803C75E8 (sub_1803C75E8.c)
 *     sub_1803C8AF0 @ 0x1803C8AF0 (sub_1803C8AF0.c)
 * Callees:
 *     sub_1803C9750 @ 0x1803C9750 (sub_1803C9750.c)
 */

__int64 __fastcall sub_1803C8EAC(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803C9750(v1);
  }
  return result;
}
