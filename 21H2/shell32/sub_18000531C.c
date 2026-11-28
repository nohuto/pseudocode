/*
 * XREFs of sub_18000531C @ 0x18000531C
 * Callers:
 *     sub_18000512C @ 0x18000512C (sub_18000512C.c)
 *     sub_1800051D8 @ 0x1800051D8 (sub_1800051D8.c)
 *     sub_18000538C @ 0x18000538C (sub_18000538C.c)
 * Callees:
 *     sub_1805351C8 @ 0x1805351C8 (sub_1805351C8.c)
 */

int __fastcall sub_18000531C(HMENU a1, UINT item, int a3, int a4, _QWORD *a5)
{
  int result; // eax

  if ( a5 )
    *a5 = 0LL;
  if ( a3 )
  {
    result = EnableMenuItem(a1, item, 0);
    if ( a5 )
      return sub_1805351C8(a1, item);
  }
  else if ( a4 )
  {
    return DeleteMenu(a1, item, 0);
  }
  else
  {
    return EnableMenuItem(a1, item, 1u);
  }
  return result;
}
