/*
 * XREFs of sub_180527F98 @ 0x180527F98
 * Callers:
 *     sub_180525860 @ 0x180525860 (sub_180525860.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 */

__int64 __fastcall sub_180527F98(__int64 a1, __int64 a2, __int64 a3)
{
  LPVOID *v3; // rbx
  __int64 result; // rax

  v3 = (LPVOID *)(a1 + 248);
  sub_180055200(a1 + 248);
  result = sub_1800C69B8(v3, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (int)result >= 0 )
  {
    sub_180055200(a1 + 272);
    return sub_1800C69B8((LPVOID *)(a1 + 272), a3, 0xFFFFFFFFFFFFFFFFuLL);
  }
  return result;
}
