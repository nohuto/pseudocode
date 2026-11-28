/*
 * XREFs of sub_1802EDA70 @ 0x1802EDA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 sub_1802EDA70()
{
  BOOL v0; // eax
  unsigned int v1; // ecx

  v0 = SHCreateThread(sub_1802EE050, 0LL, 8u, 0LL);
  v1 = 0;
  if ( !v0 )
    return (unsigned int)sub_1800B4744();
  return v1;
}
