/*
 * XREFs of sub_1804F0F1C @ 0x1804F0F1C
 * Callers:
 *     sub_1804F0DE0 @ 0x1804F0DE0 (sub_1804F0DE0.c)
 *     sub_1804F0F68 @ 0x1804F0F68 (sub_1804F0F68.c)
 * Callees:
 *     sub_1804F1890 @ 0x1804F1890 (sub_1804F1890.c)
 *     sub_1804F29FC @ 0x1804F29FC (sub_1804F29FC.c)
 */

__int64 __fastcall sub_1804F0F1C(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx

  v1 = a1 - 200;
  if ( !a1 )
    v1 = 64LL;
  v2 = sub_1804F29FC(v1, 4294967291LL);
  if ( v2 >= 0 )
  {
    v2 = 0;
    sub_1804F1890(v1);
  }
  return (unsigned int)v2;
}
