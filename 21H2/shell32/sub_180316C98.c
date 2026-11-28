/*
 * XREFs of sub_180316C98 @ 0x180316C98
 * Callers:
 *     sub_180316940 @ 0x180316940 (sub_180316940.c)
 *     sub_180317380 @ 0x180317380 (sub_180317380.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 sub_180316C98()
{
  BOOL v0; // eax
  unsigned int v1; // ecx

  v0 = SHCreateThread((LPTHREAD_START_ROUTINE)sub_180315FC0, 0LL, 8u, 0LL);
  v1 = 0;
  if ( !v0 )
    return (unsigned int)sub_1800B4744();
  return v1;
}
