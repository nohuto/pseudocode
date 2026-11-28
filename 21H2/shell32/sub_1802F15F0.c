/*
 * XREFs of sub_1802F15F0 @ 0x1802F15F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F1510 @ 0x1802F1510 (sub_1802F1510.c)
 */

__int64 __fastcall sub_1802F15F0(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 2147500037LL;
  *a2 = 0;
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
    return sub_1802F1510(v4, a2, a3);
  return result;
}
