/*
 * XREFs of sub_180129210 @ 0x180129210
 * Callers:
 *     sub_180127708 @ 0x180127708 (sub_180127708.c)
 *     sub_180127F54 @ 0x180127F54 (sub_180127F54.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801261D0 @ 0x1801261D0 (sub_1801261D0.c)
 *     sub_180127840 @ 0x180127840 (sub_180127840.c)
 *     sub_1801287D0 @ 0x1801287D0 (sub_1801287D0.c)
 */

_QWORD *__fastcall sub_180129210(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // rbp
  _QWORD *i; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v5 = sub_1801261D0(a1, (__int64)a3) & qword_180704210;
  for ( i = *(_QWORD **)(qword_1807041F8 + 16 * v5); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)*sub_1801287D0((__int64)&dword_1807041E0, &v10, v5) )
    {
      *a2 = qword_1807041E8;
      return a2;
    }
    if ( !sub_180127840(v7, i + 2, a3) )
      break;
  }
  if ( sub_180127840(v8, a3, i + 2) )
    i = (_QWORD *)qword_1807041E8;
  *a2 = i;
  return a2;
}
