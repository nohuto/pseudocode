/*
 * XREFs of ValidateString @ 0x1800F3558
 * Callers:
 *     ValidateLocaleFile @ 0x1800F2F10 (ValidateLocaleFile.c)
 *     ValidateStringArray @ 0x1800F3598 (ValidateStringArray.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ValidateString(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v3; // r10d
  _BOOL8 result; // rax

  result = 0;
  if ( a2 + 2 <= a3 && a2 + 2 >= a2 )
  {
    _mm_lfence();
    v3 = *(unsigned __int16 *)(a1 + 2LL * a2);
    if ( v3 + a2 + 2 <= a3 && !*(_WORD *)(a1 + 2LL * (v3 + a2 + 1)) )
      return 1;
  }
  return result;
}
