/*
 * XREFs of sub_180146518 @ 0x180146518
 * Callers:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 * Callees:
 *     sub_180146640 @ 0x180146640 (sub_180146640.c)
 */

__int64 __fastcall sub_180146518(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return sub_180146640(v1 + 8);
  return result;
}
