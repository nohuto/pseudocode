/*
 * XREFs of sub_18027DF44 @ 0x18027DF44
 * Callers:
 *     sub_1803208B2 @ 0x1803208B2 (sub_1803208B2.c)
 *     sub_180320AA8 @ 0x180320AA8 (sub_180320AA8.c)
 *     sub_180320C82 @ 0x180320C82 (sub_180320C82.c)
 *     unknown_libname_346 @ 0x180320DC6 (unknown_libname_346.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

_BOOL8 __fastcall sub_18027DF44(void **a1)
{
  void *v2; // rcx
  _BOOL8 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    *a1 = 0LL;
    result = sub_180054C10(0LL);
    *a1 = 0LL;
  }
  return result;
}
