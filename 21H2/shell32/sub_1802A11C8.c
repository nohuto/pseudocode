/*
 * XREFs of sub_1802A11C8 @ 0x1802A11C8
 * Callers:
 *     SHELL32_761 @ 0x1802A3B70 (SHELL32_761.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18007BB78 @ 0x18007BB78 (sub_18007BB78.c)
 */

__int64 __fastcall sub_1802A11C8(HWND *lpMem, __int64 a2)
{
  int i; // ebx
  unsigned int *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax

  for ( i = 0; ; ++i )
  {
    v5 = (unsigned int *)lpMem[1];
    result = v5 ? *v5 : 0LL;
    if ( i >= (int)result )
      break;
    v7 = sub_180040E20((__int64)v5, i);
    if ( *(_QWORD *)(v7 + 8) == a2 && *(_DWORD *)v7 != 3 )
      sub_18007BB78(lpMem, (_DWORD *)v7);
  }
  return result;
}
