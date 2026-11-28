/*
 * XREFs of sub_18021FC4C @ 0x18021FC4C
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 *     sub_18020E670 @ 0x18020E670 (sub_18020E670.c)
 *     sub_1802109D0 @ 0x1802109D0 (sub_1802109D0.c)
 * Callees:
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 */

__int64 __fastcall sub_18021FC4C(__int64 a1, const CHAR *a2, int a3)
{
  __int64 result; // rax
  PSTR v7; // rcx

  result = 2147500037LL;
  if ( !*(_DWORD *)(a1 + 1392) )
    return sub_18021FCF8();
  if ( !*(_DWORD *)(a1 + 1396) )
  {
    LocalFree(*(HLOCAL *)(a1 + 1408));
    *(_QWORD *)(a1 + 1408) = 0LL;
    result = 0LL;
    if ( !a2 || (v7 = StrDupA(a2), *(_QWORD *)(a1 + 1408) = v7, result = v7 == 0LL ? 0x8007000E : 0, v7) )
    {
      *(_DWORD *)(a1 + 1396) = 1;
      *(_DWORD *)(a1 + 1400) = a3;
    }
  }
  return result;
}
