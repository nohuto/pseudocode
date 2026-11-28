/*
 * XREFs of sub_1804F61E0 @ 0x1804F61E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804F7B04 @ 0x1804F7B04 (sub_1804F7B04.c)
 *     sub_180501AB0 @ 0x180501AB0 (sub_180501AB0.c)
 */

__int64 __fastcall sub_1804F61E0(__int64 a1, _DWORD *a2)
{
  unsigned int v3; // edi
  int v4; // ebx
  __int64 v5; // r8
  int v6; // r14d
  int **v7; // rax
  int v8; // r14d
  int *v9; // rax
  int v10; // eax

  v3 = -2147467261;
  if ( a2 )
  {
    v3 = 0;
    v4 = 0;
    v6 = sub_180501AB0(a1 + 24, a2, a1) + 1024;
    v7 = *(int ***)(v5 + 40);
    v8 = 16 * v6;
    if ( v7 )
    {
      v9 = *v7;
      if ( v9 )
        v4 = *v9;
    }
    v10 = sub_1804F7B04(v5 - 24);
    a2[1] = 0;
    *a2 = v8 + 8 * (33 * v4 + v10);
  }
  return v3;
}
