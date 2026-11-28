/*
 * XREFs of sub_180052444 @ 0x180052444
 * Callers:
 *     sub_180052358 @ 0x180052358 (sub_180052358.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180111814 @ 0x180111814 (sub_180111814.c)
 *     sub_180111C80 @ 0x180111C80 (sub_180111C80.c)
 *     sub_18028FA78 @ 0x18028FA78 (sub_18028FA78.c)
 */

_DWORD *__fastcall sub_180052444(int **a1, __int64 a2, int a3)
{
  int v3; // ebx
  int v7; // esi
  _DWORD *result; // rax
  int *v9; // rcx
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rbx
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( *a1 )
    v7 = **a1;
  else
    v7 = 0;
  result = (_DWORD *)Global_WindowsStorage_MaxIcons();
  if ( v7 >= *result )
  {
    v12 = (unsigned int)(*(_DWORD *)Global_WindowsStorage_MaxIcons() / 2);
    sub_18028FA78(a1, v12);
    v11 = (unsigned int)v12;
  }
  else
  {
    if ( !a3 )
      return result;
    v9 = *a1;
    if ( *a1 )
      v3 = *v9;
    v10 = sub_180040E20((__int64)v9, 0);
    sub_180111814((unsigned int)&v13, v10, v3, 0x7FFF, (__int64)&v13);
    v11 = v13;
  }
  return (_DWORD *)sub_180111C80(a1, a2, v11);
}
