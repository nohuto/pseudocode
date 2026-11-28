/*
 * XREFs of sub_1800F8B58 @ 0x1800F8B58
 * Callers:
 *     sub_1800F8D7C @ 0x1800F8D7C (sub_1800F8D7C.c)
 * Callees:
 *     sub_1800F79F4 @ 0x1800F79F4 (sub_1800F79F4.c)
 */

__int64 __fastcall sub_1800F8B58(__int64 a1, int a2, __int64 a3, __int64 a4, char a5, _QWORD *a6)
{
  __int64 v6; // rax
  __int64 v8; // r10
  unsigned int v10; // r15d
  __int64 v11; // rcx
  unsigned int v12; // r14d
  unsigned int v13; // edi
  int v14; // ebp
  _DWORD *v15; // rbx
  unsigned int v16; // r15d
  unsigned __int16 v17; // r14

  v6 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)(a1 + 2 * v8) );
  v10 = 2 * v8 + 2;
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)(a3 + 2 * v11) );
  v12 = 2 * v11 + 2;
  do
    ++v6;
  while ( *(_WORD *)(a4 + 2 * v6) );
  v13 = -2147024882;
  v14 = v10 + v12 + 2 * (v6 + 1);
  v15 = sub_1800F79F4((unsigned int)(v14 + 26));
  *a6 = v15;
  if ( v15 )
  {
    v15[1] = a2;
    *((_BYTE *)v15 + 13) = 106;
    SHCORE_210(v15 + 6, a1);
    v16 = v10 >> 1;
    *((_WORD *)v15 + 10) = v16;
    SHCORE_210((char *)v15 + 2 * (unsigned __int16)v16 + 24, a3);
    v17 = *((_WORD *)v15 + 10) + (v12 >> 1);
    *((_WORD *)v15 + 11) = v17;
    SHCORE_210((char *)v15 + 2 * v17 + 24, a4);
    if ( a5 )
      v15[4] = 1;
    *(_WORD *)v15 = v14 + 24;
    return 0;
  }
  return v13;
}
