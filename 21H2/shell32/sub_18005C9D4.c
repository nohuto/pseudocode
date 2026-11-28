/*
 * XREFs of sub_18005C9D4 @ 0x18005C9D4
 * Callers:
 *     sub_18000D56C @ 0x18000D56C (sub_18000D56C.c)
 *     sub_18005ECE8 @ 0x18005ECE8 (sub_18005ECE8.c)
 *     sub_1800B3224 @ 0x1800B3224 (sub_1800B3224.c)
 *     sub_1805A8A64 @ 0x1805A8A64 (sub_1805A8A64.c)
 *     sub_1805A8CD4 @ 0x1805A8CD4 (sub_1805A8CD4.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18005C9D4(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  bool v5; // cf
  __int64 v6; // rax
  unsigned __int64 *v7; // rax
  _QWORD *v8; // rbx

  v4 = 56 * a2;
  if ( !is_mul_ok(a2, 0x38uLL) )
    v4 = -1LL;
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
    v6 = -1LL;
  v7 = (unsigned __int64 *)sub_180114E20(v6, &unk_180704D38);
  v8 = 0LL;
  if ( v7 )
  {
    *v7 = a2;
    v8 = v7 + 1;
    `eh vector constructor iterator'(v7 + 1, 0x38uLL, a2, sub_1800B3760, sub_1800B3730);
  }
  *a1 = v8;
  return a1;
}
