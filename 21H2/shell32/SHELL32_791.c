/*
 * XREFs of SHELL32_791 @ 0x1802C7840
 * Callers:
 *     sub_180367890 @ 0x180367890 (sub_180367890.c)
 *     sub_1804A3F6C @ 0x1804A3F6C (sub_1804A3F6C.c)
 * Callees:
 *     sub_1802C7724 @ 0x1802C7724 (sub_1802C7724.c)
 *     sub_1802C7768 @ 0x1802C7768 (sub_1802C7768.c)
 */

__int64 __fastcall SHELL32_791(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 *v5; // rcx
  _QWORD *v6; // r11

  *a3 = 0LL;
  result = sub_1802C7724(a2);
  if ( (int)result >= 0 )
    return sub_1802C7768(a1, v5, v6);
  return result;
}
