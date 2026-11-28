/*
 * XREFs of sub_180018530 @ 0x180018530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_180018530(__int64 a1, __int64 a2, IUnknown *a3)
{
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r9

  IUnknown_Set((IUnknown **)(a1 + 16), a3);
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(a2 + 2 * v6) );
  return sub_180086AE0(v5, v4, a2, v6);
}
