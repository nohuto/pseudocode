/*
 * XREFs of sub_18051047C @ 0x18051047C
 * Callers:
 *     sub_18050FD20 @ 0x18050FD20 (sub_18050FD20.c)
 *     sub_18050FDFC @ 0x18050FDFC (sub_18050FDFC.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

_BOOL8 __fastcall sub_18051047C(void **a1)
{
  _BOOL8 result; // rax
  void *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180511460, 0LL);
    *a1 = 0LL;
    result = sub_180054C10(0LL);
    *a1 = 0LL;
  }
  return result;
}
