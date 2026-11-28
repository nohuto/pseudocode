/*
 * XREFs of sub_1805A80EC @ 0x1805A80EC
 * Callers:
 *     sub_1805A8608 @ 0x1805A8608 (sub_1805A8608.c)
 * Callees:
 *     sub_180085C2C @ 0x180085C2C (sub_180085C2C.c)
 *     sub_180085C50 @ 0x180085C50 (sub_180085C50.c)
 *     sub_1805A879C @ 0x1805A879C (sub_1805A879C.c)
 */

__int64 __fastcall sub_1805A80EC(__int64 a1, int a2, _QWORD *a3, __int64 *a4, char *a5, char *a6)
{
  int v9; // ebp
  __int64 result; // rax
  __int64 v11; // rcx
  int v12; // ecx

  v9 = a1;
  result = sub_180085C2C(a1);
  if ( (_BYTE)result )
  {
    sub_180085C50(v11, (void (*)(void))sub_1805A65B0);
    return sub_1805A879C(v12, v9, a2, *a3, *a4, *a5, *a6);
  }
  return result;
}
