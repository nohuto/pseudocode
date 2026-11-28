/*
 * XREFs of sub_1800E0B34 @ 0x1800E0B34
 * Callers:
 *     sub_1800E159C @ 0x1800E159C (sub_1800E159C.c)
 *     sub_180540190 @ 0x180540190 (sub_180540190.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall sub_1800E0B34(_QWORD *a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // rcx

  result = &off_1805ADA48;
  *a1 = &off_1805ADA48;
  v2 = a1[1];
  if ( v2 )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
