/*
 * XREFs of sub_18052FB88 @ 0x18052FB88
 * Callers:
 *     sub_1800150B0 @ 0x1800150B0 (sub_1800150B0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18052FB88(__int64 a1, _WORD *a2, unsigned int a3, int a4, _DWORD *a5, _DWORD *a6)
{
  int v8; // edx
  int v9; // ecx

  *a5 = 0;
  *a6 = 0;
  *a2 = 0;
  v8 = sub_180092E30(a2, a3, a1 + 572 + (-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFDF8uLL));
  if ( v8 >= 0 )
  {
    if ( a4 )
      v9 = *(_DWORD *)(a1 + 1092);
    else
      v9 = *(_DWORD *)(a1 + 1096);
    *a5 = v9;
    *a6 = a4 != 0 ? 4 : 2;
  }
  return (unsigned int)v8;
}
