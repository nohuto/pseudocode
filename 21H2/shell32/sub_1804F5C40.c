/*
 * XREFs of sub_1804F5C40 @ 0x1804F5C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180037278 @ 0x180037278 (sub_180037278.c)
 *     sub_180502D94 @ 0x180502D94 (sub_180502D94.c)
 *     sub_180504D88 @ 0x180504D88 (sub_180504D88.c)
 */

__int64 __fastcall sub_1804F5C40(__int64 a1, _DWORD *a2)
{
  int **v2; // rdi
  int v4; // ebx
  int *v5; // rdi
  int v6; // eax
  HLOCAL v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v2 = (int **)(a1 + 16);
  v4 = -2147467259;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v4 = sub_180504D88(v2, &hMem, &v9);
    if ( v4 >= 0 )
    {
      v5 = *v2;
      if ( sub_180037278() )
        sub_180502D94(v5, hMem, v9);
      v6 = *v5;
      v7 = hMem;
      *((_BYTE *)v5 + 17) = 0;
      *a2 = v6;
      LocalFree(v7);
    }
  }
  return (unsigned int)v4;
}
