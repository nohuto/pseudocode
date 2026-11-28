/*
 * XREFs of sub_180011AA0 @ 0x180011AA0
 * Callers:
 *     sub_180025D84 @ 0x180025D84 (sub_180025D84.c)
 * Callees:
 *     sub_180012324 @ 0x180012324 (sub_180012324.c)
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_180076AFC @ 0x180076AFC (sub_180076AFC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_180011AA0(__int64 a1, unsigned int a2)
{
  char v2; // al
  unsigned __int8 v4; // cl
  char v6; // al
  char v7; // r8
  int v8; // edx
  __int64 v9; // rax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_BYTE *)(a1 + 392);
  v4 = 1;
  v6 = v2 & 1;
  v7 = *(_BYTE *)(a1 + 378);
  *(_BYTE *)(a1 + 376) = v6;
  if ( (!v7 || !v6) && ((*(_DWORD *)(a1 + 144) & 0x200) == 0 || v7 || v6) )
    v4 = 0;
  v8 = *(_DWORD *)(a1 + 384);
  *(_BYTE *)(a1 + 377) = v4;
  v9 = sub_180076AFC(*(_DWORD *)(a1 + 380), v8, (v4 << 13) + 32, 0, a2);
  sub_180012324(a1 + 344, v9);
  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( (unsigned int)sub_180035524(a1 + 352, a2) )
      return 0LL;
    v11 = -2147024882;
    v12 = 3436LL;
  }
  else
  {
    v11 = -2147467259;
    v12 = 3435LL;
  }
  sub_1800D1940(retaddr, v12, "shell\\shell32\\docpropcontrols.cpp", v11);
  return v11;
}
