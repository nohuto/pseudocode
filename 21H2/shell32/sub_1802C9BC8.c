/*
 * XREFs of sub_1802C9BC8 @ 0x1802C9BC8
 * Callers:
 *     sub_1802C86FC @ 0x1802C86FC (sub_1802C86FC.c)
 *     sub_1802C89F4 @ 0x1802C89F4 (sub_1802C89F4.c)
 *     sub_1802C92F8 @ 0x1802C92F8 (sub_1802C92F8.c)
 * Callees:
 *     sub_1802C9324 @ 0x1802C9324 (sub_1802C9324.c)
 *     sub_1802C9B28 @ 0x1802C9B28 (sub_1802C9B28.c)
 */

int (__fastcall ***__fastcall sub_1802C9BC8(__int64 a1))(_QWORD, void *, __int64 *)
{
  int (__fastcall ***v2)(_QWORD, void *, __int64 *); // rdi
  int **v3; // rcx
  __int64 v4; // rcx
  unsigned int v5; // eax
  unsigned int v6; // ecx

  v2 = 0LL;
  v3 = (int **)(a1 + 56);
  if ( *v3 )
  {
    v2 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_1802C9324(v3);
    v5 = sub_1802C9B28(v4, v2);
    v6 = *(_DWORD *)(a1 + 68);
    if ( v5 <= v6 )
      *(_DWORD *)(a1 + 68) = v6 - v5;
    else
      *(_DWORD *)(a1 + 68) = 0;
  }
  return v2;
}
