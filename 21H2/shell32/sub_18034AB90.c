/*
 * XREFs of sub_18034AB90 @ 0x18034AB90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18034AB90(__int64 a1, __int64 a2)
{
  WCHAR *v2; // rdi
  unsigned int v3; // ebx

  v2 = (WCHAR *)(a1 + 20);
  v3 = 0;
  if ( (int)sub_180092E30((_WORD *)(a1 + 20), 260LL, a2) < 0 || PathCchAddBackslash(v2, 0x104uLL) < 0 )
    return (unsigned int)-2147467259;
  return v3;
}
