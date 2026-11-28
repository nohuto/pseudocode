/*
 * XREFs of sub_18045E634 @ 0x18045E634
 * Callers:
 *     sub_18045E33C @ 0x18045E33C (sub_18045E33C.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18045E634(__int64 a1, __int64 a2, _OWORD *a3)
{
  int v5; // ebx

  v5 = sub_180092E30((_WORD *)(a1 + 12), 260LL, a2);
  if ( v5 >= 0 && !PathIsRootW((LPCWSTR)(a1 + 12)) )
    *(_OWORD *)(a1 + 544) = *a3;
  return (unsigned int)v5;
}
