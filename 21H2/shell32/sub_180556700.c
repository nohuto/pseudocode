/*
 * XREFs of sub_180556700 @ 0x180556700
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008AEDC @ 0x18008AEDC (sub_18008AEDC.c)
 */

__int64 __fastcall sub_180556700(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 result; // rax
  ITEMIDLIST *v4; // rcx

  result = 2147942487LL;
  if ( a2 )
  {
    *a2 = 0;
    result = 2147500037LL;
    v4 = *(ITEMIDLIST **)(a1 + 312);
    if ( v4 )
      return sub_18008AEDC(v4, 0, a2, a3, 0LL);
  }
  return result;
}
