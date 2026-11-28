/*
 * XREFs of sub_18005AADC @ 0x18005AADC
 * Callers:
 *     sub_1800108EC @ 0x1800108EC (sub_1800108EC.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1800B34B8 @ 0x1800B34B8 (sub_1800B34B8.c)
 *     sub_1800C27C0 @ 0x1800C27C0 (sub_1800C27C0.c)
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_1801523F4 @ 0x1801523F4 (sub_1801523F4.c)
 *     sub_1805A6BC8 @ 0x1805A6BC8 (sub_1805A6BC8.c)
 *     sub_1805A6F90 @ 0x1805A6F90 (sub_1805A6F90.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     memset @ 0x18011552C (memset.c)
 */

_QWORD *__fastcall sub_18005AADC(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rsi
  bool v5; // cf
  size_t v6; // rsi
  unsigned __int64 *v7; // rax
  _QWORD *v8; // rdi
  unsigned __int64 *v9; // r14
  _QWORD *result; // rax

  v4 = 32 * a2;
  if ( !is_mul_ok(a2, 0x20uLL) )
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
    `eh vector constructor iterator'(v9 + 1, 0x20uLL, a2, sub_1800B3790, (void (*)(void *))sub_18004F9D0);
  }
  result = a1;
  *a1 = v8;
  return result;
}
