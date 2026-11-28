/*
 * XREFs of sub_1800B75B8 @ 0x1800B75B8
 * Callers:
 *     sub_1800B5F98 @ 0x1800B5F98 (sub_1800B5F98.c)
 *     sub_180362E50 @ 0x180362E50 (sub_180362E50.c)
 *     sub_18036304C @ 0x18036304C (sub_18036304C.c)
 *     sub_180389108 @ 0x180389108 (sub_180389108.c)
 *     sub_1803B28D8 @ 0x1803B28D8 (sub_1803B28D8.c)
 *     sub_1804CC3F4 @ 0x1804CC3F4 (sub_1804CC3F4.c)
 *     sub_180510FD8 @ 0x180510FD8 (sub_180510FD8.c)
 *     sub_1805112AC @ 0x1805112AC (sub_1805112AC.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

_BOOL8 __fastcall sub_1800B75B8(void **a1)
{
  _BOOL8 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001FFF0, 0LL);
    *a1 = 0LL;
    result = sub_180054C10(0LL);
    *a1 = 0LL;
  }
  return result;
}
