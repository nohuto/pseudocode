/*
 * XREFs of sub_180069AB4 @ 0x180069AB4
 * Callers:
 *     sub_1800EA850 @ 0x1800EA850 (sub_1800EA850.c)
 *     sub_1800EA908 @ 0x1800EA908 (sub_1800EA908.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 *     sub_180581920 @ 0x180581920 (sub_180581920.c)
 *     sub_180582D28 @ 0x180582D28 (sub_180582D28.c)
 *     sub_1805A504C @ 0x1805A504C (sub_1805A504C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180069AB4(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  void *retaddr; // [rsp+0h] [rbp+0h]

  if ( qword_180701A80 )
    return qword_180701A80(a1, a2, retaddr, a2);
  else
    return (**a2)(a2, a1);
}
