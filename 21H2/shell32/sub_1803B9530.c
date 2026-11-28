/*
 * XREFs of sub_1803B9530 @ 0x1803B9530
 * Callers:
 *     sub_1803B5EC0 @ 0x1803B5EC0 (sub_1803B5EC0.c)
 *     sub_1803B6C40 @ 0x1803B6C40 (sub_1803B6C40.c)
 *     sub_1803B73B0 @ 0x1803B73B0 (sub_1803B73B0.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1803B9530(__int64 a1)
{
  BOOL v1; // eax
  unsigned int v2; // ecx

  v1 = ReleaseMutex(*(HANDLE *)(a1 + 1144));
  v2 = 0;
  if ( !v1 )
    return (unsigned int)sub_1800B4744();
  return v2;
}
