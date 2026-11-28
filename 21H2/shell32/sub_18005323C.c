/*
 * XREFs of sub_18005323C @ 0x18005323C
 * Callers:
 *     sub_180052E3C @ 0x180052E3C (sub_180052E3C.c)
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     memset @ 0x18011552C (memset.c)
 */

_QWORD *__fastcall sub_18005323C(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rsi
  bool v5; // cf
  size_t v6; // rsi
  unsigned __int64 *v7; // rax
  _QWORD *v8; // rdi
  unsigned __int64 *v9; // r14
  _QWORD *result; // rax

  v4 = 8 * a2;
  if ( !is_mul_ok(a2, 8uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = (unsigned __int64 *)sub_180114E20(v6, &unk_180704D38);
  v8 = 0LL;
  v9 = v7;
  if ( v7 )
  {
    memset(v7, 0, v6);
    *v9 = a2;
    v8 = v9 + 1;
    `eh vector constructor iterator'(v9 + 1, 8uLL, a2, (void (*)(void *))unknown_libname_1, sub_1800AEBD0);
  }
  result = a1;
  *a1 = v8;
  return result;
}
