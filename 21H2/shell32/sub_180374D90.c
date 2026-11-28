/*
 * XREFs of sub_180374D90 @ 0x180374D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180374D90(__int64 a1)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  result = 1LL;
  if ( v1 )
    return (*(_BYTE *)(v1 + 32) & 4) == 0;
  return result;
}
