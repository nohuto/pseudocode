/*
 * XREFs of sub_180278868 @ 0x180278868
 * Callers:
 *     sub_180040714 @ 0x180040714 (sub_180040714.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void **__fastcall sub_180278868(void **lpMem)
{
  void *v2; // rcx

  v2 = *lpMem;
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *lpMem = 0LL;
    sub_180054C10(0LL);
    *lpMem = 0LL;
  }
  sub_18011498C(lpMem);
  return lpMem;
}
