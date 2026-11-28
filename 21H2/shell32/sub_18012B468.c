/*
 * XREFs of sub_18012B468 @ 0x18012B468
 * Callers:
 *     sub_1801137C0 @ 0x1801137C0 (sub_1801137C0.c)
 *     sub_18012B468 @ 0x18012B468 (sub_18012B468.c)
 * Callees:
 *     sub_18012B468 @ 0x18012B468 (sub_18012B468.c)
 *     sub_18012B4B0 @ 0x18012B4B0 (sub_18012B4B0.c)
 */

__int64 __fastcall sub_18012B468(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *i; // rbx
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax

  for ( i = a3; !*((_BYTE *)i + 25); result = sub_18012B4B0(v7, v6) )
  {
    sub_18012B468(a1, a2, i[2]);
    v6 = i;
    i = (__int64 *)*i;
  }
  return result;
}
