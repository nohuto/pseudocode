/*
 * XREFs of sub_18006ABE0 @ 0x18006ABE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E6FC0 @ 0x1800E6FC0 (sub_1800E6FC0.c)
 */

__int64 __fastcall sub_18006ABE0(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
    sub_1800E6FC0(v4 + 80);
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
