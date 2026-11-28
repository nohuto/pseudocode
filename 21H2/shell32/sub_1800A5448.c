/*
 * XREFs of sub_1800A5448 @ 0x1800A5448
 * Callers:
 *     sub_18004B360 @ 0x18004B360 (sub_18004B360.c)
 *     sub_1800A4230 @ 0x1800A4230 (sub_1800A4230.c)
 *     sub_1800A52D0 @ 0x1800A52D0 (sub_1800A52D0.c)
 *     sub_18031EDE8 @ 0x18031EDE8 (sub_18031EDE8.c)
 *     sub_18031F364 @ 0x18031F364 (sub_18031F364.c)
 * Callees:
 *     sub_180003424 @ 0x180003424 (sub_180003424.c)
 *     sub_18001FD90 @ 0x18001FD90 (sub_18001FD90.c)
 *     sub_1800A573C @ 0x1800A573C (sub_1800A573C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_18023DE44 @ 0x18023DE44 (sub_18023DE44.c)
 *     sub_180484AEC @ 0x180484AEC (sub_180484AEC.c)
 */

__int64 __fastcall sub_1800A5448(__int64 a1, unsigned int a2)
{
  unsigned int **v2; // r14
  unsigned int v3; // ebx
  unsigned int *v4; // rax
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  const wchar_t *v11; // rcx
  unsigned int v12; // esi
  int v13; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (unsigned int **)(a1 + 128);
  v3 = 0;
  v4 = *(unsigned int **)(a1 + 128);
  if ( v4 )
  {
LABEL_2:
    v3 = *v4;
    return a2 >= v3 ? 0x80004005 : 0;
  }
  if ( !*(_QWORD *)(a1 + 120) )
  {
LABEL_22:
    if ( !v4 )
      return a2 >= v3 ? 0x80004005 : 0;
    goto LABEL_2;
  }
  v8 = sub_180003424(a1);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800D1940(retaddr, 409LL, "shell\\shell32\\assocmenu.cpp", (unsigned int)v8);
    return v9;
  }
  v10 = *(_DWORD *)(a1 + 172) & 4;
  if ( !v10 )
  {
    v10 = sub_18023DE44(*(_QWORD *)(a1 + 72));
    if ( v10 )
      *(_DWORD *)(a1 + 172) |= 4u;
  }
  v11 = L"Explore open";
  if ( !v10 )
    v11 = L"open";
  result = sub_180484AEC(v2, a2, a1 + 24, *(_QWORD *)(a1 + 112), *(_QWORD *)(a1 + 120), v11);
  if ( (int)result >= 0 )
  {
    v4 = *v2;
    if ( *v2 )
      v12 = *v4;
    else
      v12 = 0;
    v13 = v12 - 1;
    if ( v13 >= 0 )
    {
      do
      {
        if ( (unsigned int)sub_1800A573C(a1, (unsigned int)v13) )
          sub_18001FD90(v2, (unsigned int)v13);
        --v13;
      }
      while ( v13 >= 0 );
      v4 = *v2;
    }
    goto LABEL_22;
  }
  return result;
}
