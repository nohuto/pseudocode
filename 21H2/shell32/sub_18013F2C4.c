/*
 * XREFs of sub_18013F2C4 @ 0x18013F2C4
 * Callers:
 *     unknown_libname_61 @ 0x180144AB6 (unknown_libname_61.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_18013F208 @ 0x18013F208 (sub_18013F208.c)
 */

__int64 __fastcall sub_18013F2C4(__int64 a1)
{
  __int64 result; // rax

  result = sub_18013F208((void **)(a1 + 48));
  if ( *(_DWORD *)(a1 + 32) )
    return sub_18009A814(a1 + 8);
  return result;
}
