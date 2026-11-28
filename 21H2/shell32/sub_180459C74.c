/*
 * XREFs of sub_180459C74 @ 0x180459C74
 * Callers:
 *     sub_1804585D0 @ 0x1804585D0 (sub_1804585D0.c)
 *     sub_180459BE8 @ 0x180459BE8 (sub_180459BE8.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180459C74(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  int v5; // ebx
  int i; // edi
  int v9; // eax
  int v10; // ecx
  int v11; // [rsp+64h] [rbp+1Ch]
  int v12; // [rsp+6Ch] [rbp+24h]

  v12 = HIDWORD(a4);
  v11 = HIDWORD(a3);
  v4 = 0LL;
  v5 = a4;
  for ( i = a3; (unsigned int)v4 < *(_DWORD *)(a1 + 24); v4 = (unsigned int)(v4 + 1) )
  {
    v9 = MulDiv(*(_DWORD *)(a2 + 8 * v4), v5, i);
    v10 = *(_DWORD *)(a2 + 8 * v4 + 4);
    *(_DWORD *)(a2 + 8 * v4) = v9;
    *(_DWORD *)(a2 + 8 * v4 + 4) = MulDiv(v10, v12, v11);
  }
}
