/*
 * XREFs of sub_1804B5080 @ 0x1804B5080
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B6BF0 @ 0x1804B6BF0 (sub_1804B6BF0.c)
 *     sub_1804B6DA0 @ 0x1804B6DA0 (sub_1804B6DA0.c)
 */

__int64 __fastcall sub_1804B5080(__int64 a1, __int64 a2, int *a3)
{
  __int64 v5; // r14
  int v6; // r12d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r15
  int v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // esi
  __int64 v17; // r8
  __int64 v18; // rcx

  v5 = a1 + 64;
  v6 = sub_1804B6DA0(a1, a2, a1 + 56);
  v9 = a1 + 72;
  v10 = sub_1804B6DA0(v8, v7, a1 + 64);
  v13 = sub_1804B6DA0(v12, v11, a1 + 72);
  v15 = 0;
  v16 = v13;
  if ( a3 )
  {
    sub_1804B6BF0(v14, v5, 0LL);
    LOBYTE(v17) = 1;
    sub_1804B6BF0(v18, v9, v17);
    if ( v6 || v10 || v16 )
      v15 = 1;
    *a3 = v15;
  }
  return 0LL;
}
