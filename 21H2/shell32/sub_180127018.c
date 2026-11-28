/*
 * XREFs of sub_180127018 @ 0x180127018
 * Callers:
 *     sub_180126280 @ 0x180126280 (sub_180126280.c)
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 *     sub_18014CCB8 @ 0x18014CCB8 (sub_18014CCB8.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180127018(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _WORD *a4,
        __int64 (__fastcall *a5)(_QWORD))
{
  __int64 v5; // rbp
  _WORD *v6; // rdi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  _QWORD *result; // rax

  v5 = 0LL;
  v6 = a4;
  v8 = (a3 - a2 + 1) >> 1;
  if ( a2 > a3 )
    v8 = 0LL;
  if ( v8 )
  {
    v9 = a2 - (_QWORD)a4;
    do
    {
      *v6 = a5(*(unsigned __int16 *)((char *)v6 + v9));
      ++v5;
      ++v6;
    }
    while ( v5 != v8 );
  }
  result = a1;
  *a1 = v6;
  return result;
}
