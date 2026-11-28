/*
 * XREFs of sub_1800B22DC @ 0x1800B22DC
 * Callers:
 *     sub_1800AD940 @ 0x1800AD940 (sub_1800AD940.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B22DC(__int64 a1, __int64 a2)
{
  void **v4; // rbx
  __int64 v5; // rax
  char *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  __int64 v9; // rdx
  void *v10; // rcx
  char *v12; // rbx

  if ( a1 != a2 )
  {
    sub_1800AF488((void **)a1, *(void **)a2);
    *(_QWORD *)a2 = 0LL;
  }
  v4 = (void **)(a2 + 8);
  if ( a1 + 8 != a2 + 8 )
  {
    sub_1800AF488((void **)(a1 + 8), *v4);
    *v4 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  v6 = *(char **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v5;
  if ( v6 )
  {
    v12 = v6 - 8;
    `eh vector destructor iterator'(v6, 8uLL, *((_QWORD *)v6 - 1), (void (*)(void *))sub_1800AEBD0);
    sub_180114464(v12, 8LL * *(_QWORD *)v12 + 8);
  }
  v7 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  v8 = *(void **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = v7;
  if ( v8 )
    sub_180069DF0(v8);
  v9 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  v10 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v9;
  if ( v10 )
    sub_180069DF0(v10);
  return a1;
}
