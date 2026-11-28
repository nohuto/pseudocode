/*
 * XREFs of sub_18041E9A0 @ 0x18041E9A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18041F4B8 @ 0x18041F4B8 (sub_18041F4B8.c)
 *     sub_180420160 @ 0x180420160 (sub_180420160.c)
 */

__int64 __fastcall sub_18041E9A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  int v6; // edi
  int v7; // ebp
  unsigned int v8; // ebx
  int v9; // ecx

  v6 = a3;
  v7 = a2;
  v8 = 1;
  if ( a6 && (((unsigned int)sub_18041F4B8(a1, a2, a3) - 1) & 0xFFFFFFFD) == 0 )
    return (unsigned int)sub_180420160(v9, v7, v6, 3, a6, 1);
  return v8;
}
