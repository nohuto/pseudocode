/*
 * XREFs of sub_180148CC0 @ 0x180148CC0
 * Callers:
 *     sub_180148CC0 @ 0x180148CC0 (sub_180148CC0.c)
 *     sub_18014A128 @ 0x18014A128 (sub_18014A128.c)
 *     sub_18014A858 @ 0x18014A858 (sub_18014A858.c)
 *     sub_18014A8C8 @ 0x18014A8C8 (sub_18014A8C8.c)
 *     sub_18014ED54 @ 0x18014ED54 (sub_18014ED54.c)
 * Callees:
 *     sub_180148CC0 @ 0x180148CC0 (sub_180148CC0.c)
 *     sub_180148D08 @ 0x180148D08 (sub_180148D08.c)
 */

__int64 __fastcall sub_180148CC0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *i; // rbx
  __int64 *v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax

  for ( i = a3; !*((_BYTE *)i + 25); result = sub_180148D08(v7, v6) )
  {
    sub_180148CC0(a1, a2, i[2]);
    v6 = i;
    i = (__int64 *)*i;
  }
  return result;
}
