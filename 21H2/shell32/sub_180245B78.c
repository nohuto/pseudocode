/*
 * XREFs of sub_180245B78 @ 0x180245B78
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x180242CC4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     sub_1800FEBB0 @ 0x1800FEBB0 (sub_1800FEBB0.c)
 */

__int64 __fastcall sub_180245B78(volatile signed __int32 *a1, int *a2, _WORD *a3)
{
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // ebx
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rax
  volatile signed __int32 *v11; // [rsp+20h] [rbp-18h] BYREF

  v5 = sub_1800FEBB0(a1, &v11);
  v6 = 0;
  v7 = v5;
  if ( v5 >= 0 )
  {
    v8 = v11;
    v7 = 0;
    v9 = *((_QWORD *)v11 + 72);
    if ( v9 && *(_WORD *)(v9 + 88) )
    {
      v7 = sub_180092E30(a3, 9LL, v9 + 88);
      v6 = 1;
    }
    else
    {
      *a3 = 0;
    }
    *a2 = v6;
    sub_1800AB7BC((__int64)v8);
  }
  return v7;
}
