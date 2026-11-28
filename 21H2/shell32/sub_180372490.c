/*
 * XREFs of sub_180372490 @ 0x180372490
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 */

__int64 __fastcall sub_180372490(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 result; // rax
  ITEMIDLIST *v4; // rcx

  result = 2147549183LL;
  if ( !a2 )
    return 2147500035LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    v4 = *(ITEMIDLIST **)(a1 + 72);
  }
  else
  {
    v4 = *(ITEMIDLIST **)(a1 + 64);
    if ( !v4 )
      return result;
  }
  return sub_18008AEDC(v4, 0x8000u, a2, a3, 0LL);
}
