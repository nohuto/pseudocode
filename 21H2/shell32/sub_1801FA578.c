/*
 * XREFs of sub_1801FA578 @ 0x1801FA578
 * Callers:
 *     sub_1801F8454 @ 0x1801F8454 (sub_1801F8454.c)
 *     sub_1801FA908 @ 0x1801FA908 (sub_1801FA908.c)
 *     sub_1801FBD0C @ 0x1801FBD0C (sub_1801FBD0C.c)
 * Callees:
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 */

HWND __fastcall sub_1801FA578(__int64 a1, HWND a2, int a3)
{
  HWND result; // rax

  result = GetAncestor(a2, 2u);
  qword_1807055B0 = result;
  if ( a3 )
    return (HWND)sub_180076184((__int64)result, (__int64)sub_1801FC090, 0LL, 0LL);
  return result;
}
