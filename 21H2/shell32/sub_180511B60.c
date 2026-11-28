/*
 * XREFs of sub_180511B60 @ 0x180511B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180511B60(__int64 a1, _DWORD *a2)
{
  if ( *(int *)(a1 + 16) < 4 )
    goto LABEL_6;
  if ( *(int *)(a1 + 16) <= 7 )
  {
    *a2 = 1;
    return 0LL;
  }
  if ( *(int *)(a1 + 16) > 12 )
  {
LABEL_6:
    *a2 = 0;
    return 0LL;
  }
  *a2 = 512;
  return 0LL;
}
