/*
 * XREFs of sub_1802BD240 @ 0x1802BD240
 * Callers:
 *     sub_1802BBF90 @ 0x1802BBF90 (sub_1802BBF90.c)
 *     sub_1802BCECC @ 0x1802BCECC (sub_1802BCECC.c)
 *     sub_1802BD0F8 @ 0x1802BD0F8 (sub_1802BD0F8.c)
 *     sub_1802BD464 @ 0x1802BD464 (sub_1802BD464.c)
 * Callees:
 *     sub_1802BB250 @ 0x1802BB250 (sub_1802BB250.c)
 */

__int64 __fastcall sub_1802BD240(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 v7; // rax
  int v9; // r8d
  int v11; // edx
  unsigned int v12; // ecx
  unsigned int *v13; // r10

  v7 = *(_QWORD *)(a1 + 16);
  v9 = *(_DWORD *)(a1 + 60);
  v11 = *(_DWORD *)(a1 + 64);
  v12 = 0;
  v13 = *(unsigned int **)(v7 + 16);
  if ( v13 )
    v12 = *v13;
  return sub_1802BB250(a2, a3, a4, 0, v12, v9, v11, a6, a7);
}
