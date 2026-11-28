/*
 * XREFs of sub_1802097F4 @ 0x1802097F4
 * Callers:
 *     sub_180034660 @ 0x180034660 (sub_180034660.c)
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 *     sub_18020699C @ 0x18020699C (sub_18020699C.c)
 *     sub_18020CA00 @ 0x18020CA00 (sub_18020CA00.c)
 *     sub_18021CD80 @ 0x18021CD80 (sub_18021CD80.c)
 *     sub_18021E8E0 @ 0x18021E8E0 (sub_18021E8E0.c)
 *     sub_18045A4EC @ 0x18045A4EC (sub_18045A4EC.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

_BOOL8 __fastcall sub_1802097F4(void **a1)
{
  _BOOL8 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
    *a1 = 0LL;
    result = sub_180054C10(0LL);
    *a1 = 0LL;
  }
  return result;
}
