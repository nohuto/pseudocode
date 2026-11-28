/*
 * XREFs of sub_1803D839C @ 0x1803D839C
 * Callers:
 *     sub_1803D7D60 @ 0x1803D7D60 (sub_1803D7D60.c)
 * Callees:
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     sub_180114E20 @ 0x180114E20 (sub_180114E20.c)
 *     sub_1801E7DE8 @ 0x1801E7DE8 (sub_1801E7DE8.c)
 *     sub_1803D8564 @ 0x1803D8564 (sub_1803D8564.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803D839C(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rax
  char *v6; // rdi
  __int64 result; // rax
  char *v8; // rcx
  char *v9; // rbx
  __int64 v10; // rsi
  __int128 *v11; // rbx

  v5 = (char *)sub_180114E20(0x68uLL);
  if ( v5 )
  {
    *(_QWORD *)v5 = 2LL;
    v6 = v5 + 8;
    `eh vector constructor iterator'(v5 + 8, 48LL, 2LL, (void (*)(void *))sub_1803D7470);
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 12) = 2;
  v8 = *(char **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v8 )
  {
    v9 = v8 - 8;
    `eh vector destructor iterator'(v8, 48LL, *((_QWORD *)v8 - 1), (void (*)(void *))sub_1801E78F0);
    sub_180114464(v9);
  }
  *(_QWORD *)(a1 + 16) = v6;
  v10 = 0LL;
  do
  {
    v11 = (__int128 *)(48 * v10 + *(_QWORD *)(a1 + 16));
    sub_1801E7DE8(v11);
    result = sub_1803D8564(v11, 48 * v10 + a3);
    if ( (int)result < 0 )
      break;
    v10 = (unsigned int)(v10 + 1);
  }
  while ( (unsigned int)v10 < 2 );
  return result;
}
