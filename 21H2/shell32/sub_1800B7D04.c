/*
 * XREFs of sub_1800B7D04 @ 0x1800B7D04
 * Callers:
 *     sub_1800B4994 @ 0x1800B4994 (sub_1800B4994.c)
 *     sub_1800B7BAC @ 0x1800B7BAC (sub_1800B7BAC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800B7D04(__int64 a1)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *(_QWORD *)(a1 + 16);
  result = 0;
  if ( !v1 || *(int *)(v1 + 320) < 2 )
    return 1;
  return result;
}
