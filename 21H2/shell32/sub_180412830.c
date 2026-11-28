/*
 * XREFs of sub_180412830 @ 0x180412830
 * Callers:
 *     unknown_libname_442 @ 0x180413244 (unknown_libname_442.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 */

__int64 __fastcall sub_180412830(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = a1 + 16;
  if ( *(_DWORD *)(v1 + 24) )
    return sub_18009A814(v1);
  return result;
}
