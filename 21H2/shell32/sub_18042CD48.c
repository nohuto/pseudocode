/*
 * XREFs of sub_18042CD48 @ 0x18042CD48
 * Callers:
 *     sub_180022378 @ 0x180022378 (sub_180022378.c)
 *     sub_18042BBE0 @ 0x18042BBE0 (sub_18042BBE0.c)
 * Callees:
 *     sub_18042B650 @ 0x18042B650 (sub_18042B650.c)
 *     sub_18042C1D4 @ 0x18042C1D4 (sub_18042C1D4.c)
 *     sub_18042C6D0 @ 0x18042C6D0 (sub_18042C6D0.c)
 */

__int64 __fastcall sub_18042CD48(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 result; // rax
  int v10; // ecx
  int v11; // eax
  int v12; // r8d
  struct DirectUI::Element *v13; // [rsp+20h] [rbp-18h] BYREF

  result = sub_18042C6D0((DirectUI::Element *)a1, &v13);
  if ( (int)result >= 0 )
  {
    v10 = *(_DWORD *)(a1 + 304);
    if ( !v10 || (v11 = 8, *(_DWORD *)(a1 + 284)) )
      v11 = 0;
    v12 = v11 | 0x10;
    if ( !v10 )
      v12 = v11;
    result = sub_18042B650((__int64)v13, a2, (a4 != 0 ? 2 : 0) | (a3 != 0) | (unsigned int)v12);
    if ( a5 && (_DWORD)result == 1 )
      result = 0LL;
    if ( !(_DWORD)result )
      return sub_18042C1D4(a1, (__int64)v13, *(_QWORD *)(a1 + 296));
  }
  return result;
}
