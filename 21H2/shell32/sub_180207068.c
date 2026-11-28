/*
 * XREFs of sub_180207068 @ 0x180207068
 * Callers:
 *     sub_180206A50 @ 0x180206A50 (sub_180206A50.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 * Callees:
 *     sub_18005FF64 @ 0x18005FF64 (sub_18005FF64.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall sub_180207068(__int64 a1, __int64 a2)
{
  _BYTE *result; // rax
  void **v4; // rax
  void *v5; // rdi

  result = *(_BYTE **)a1;
  if ( **(_BYTE **)a1 )
  {
    v4 = *(void ***)(a1 + 8);
    v5 = *v4;
    *v4 = 0LL;
    if ( v5 )
    {
      sub_18005FF64((__int64)v5, a2);
      sub_18011498C(v5);
    }
    return (_BYTE *)UxTheme_135(**(unsigned int **)(a1 + 16));
  }
  return result;
}
