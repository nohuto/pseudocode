/*
 * XREFs of sub_1800EDD5C @ 0x1800EDD5C
 * Callers:
 *     sub_1800ED8CC @ 0x1800ED8CC (sub_1800ED8CC.c)
 *     sub_180381314 @ 0x180381314 (sub_180381314.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800EDD5C(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        int a6,
        DirectUI::Element **a7)
{
  __int64 v7; // rax

  v7 = *a4 - 0x40370FC2E5EF60E9LL;
  if ( *a4 == 0x40370FC2E5EF60E9LL )
    v7 = a4[1] - 0x5DF50B99758F1D83LL;
  if ( v7 )
    return sub_1800EBE88(a1, a2, a3, (__int64)a4, a5, a6, a7);
  else
    return sub_1801056F8(a1, a2, a5, (_DWORD)a4, (__int64)a7);
}
