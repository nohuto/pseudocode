/*
 * XREFs of sub_180487930 @ 0x180487930
 * Callers:
 *     sub_18032CBB8 @ 0x18032CBB8 (sub_18032CBB8.c)
 * Callees:
 *     sub_180487FF0 @ 0x180487FF0 (sub_180487FF0.c)
 *     sub_1804887AC @ 0x1804887AC (sub_1804887AC.c)
 */

__int64 __fastcall sub_180487930(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6, char a7, _BYTE *a8)
{
  _BYTE *v8; // rbx
  int v9; // r14d
  bool v11; // zf
  char v12; // cl
  __int64 result; // rax
  char v14; // [rsp+60h] [rbp+18h] BYREF

  v8 = a8;
  v9 = a4;
  v11 = a5 == 0;
  *a8 = 0;
  v12 = !v11 || a6;
  LOBYTE(a4) = a3 == 1;
  result = sub_180487FF0(a1, v9, a2, a4, v12, (a7 & 2) != 0, (__int64)&v14);
  if ( (int)result >= 0 && (v14 || (a7 & 1) != 0) )
  {
    result = sub_1804887AC(a1, v9, a5, a6, a1 + 248);
    if ( (int)result >= 0 )
      *v8 = 1;
  }
  return result;
}
