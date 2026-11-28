/*
 * XREFs of sub_1802921C0 @ 0x1802921C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180294640 @ 0x180294640 (sub_180294640.c)
 */

__int64 __fastcall sub_1802921C0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = sub_180294640(a1 - 16, 0LL, 0LL);
  if ( (int)result >= 0 )
    *a2 = *(_DWORD *)(a1 + 88);
  return result;
}
