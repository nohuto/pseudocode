/*
 * XREFs of sub_1804ADB58 @ 0x1804ADB58
 * Callers:
 *     sub_1804AB210 @ 0x1804AB210 (sub_1804AB210.c)
 * Callees:
 *     sub_1804AE6F8 @ 0x1804AE6F8 (sub_1804AE6F8.c)
 */

char __fastcall sub_1804ADB58(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  _QWORD *v4; // rbx
  char result; // al
  unsigned int i; // edi

  v4 = a4;
  result = a3 && a4;
  for ( i = 0; i < a3; ++v4 )
  {
    if ( !result )
      break;
    result = sub_1804AE6F8(a1, a2, *v4);
    ++i;
  }
  return result;
}
