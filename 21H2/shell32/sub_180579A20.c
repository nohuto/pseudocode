/*
 * XREFs of sub_180579A20 @ 0x180579A20
 * Callers:
 *     sub_180579734 @ 0x180579734 (sub_180579734.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_180579A20(__int64 a1, unsigned int a2, _DWORD *a3, char *a4)
{
  unsigned __int16 *v4; // r13
  int v8; // r15d
  wchar_t *v9; // rax
  __int64 v10; // rbp
  __int64 v11; // r15
  __int64 v12; // rax
  __int64 v13; // r12
  __int64 result; // rax
  size_t v15; // rbx

  v4 = *(unsigned __int16 **)(a1 + 32);
  v8 = *v4 >> 1;
  v9 = wcschr(*((const wchar_t **)v4 + 1), 0x5Fu);
  v10 = *((_QWORD *)v4 + 1);
  v11 = (unsigned int)(v8 - 13);
  v12 = ((__int64)v9 - v10 + 2) >> 1;
  v13 = (unsigned int)(v12 + 13);
  *a3 = v12 + 14;
  if ( a2 < (int)v12 + 14 )
    return 122LL;
  v15 = 2LL * (unsigned int)v12;
  memcpy(a4, *((const void **)v4 + 1), v15);
  *(_OWORD *)&a4[v15] = *(_OWORD *)(v10 + 2 * v11);
  *(_QWORD *)&a4[v15 + 16] = *(_QWORD *)(v10 + 2 * v11 + 16);
  *(_WORD *)&a4[v15 + 24] = *(_WORD *)(v10 + 2 * v11 + 24);
  result = 0LL;
  *(_WORD *)&a4[2 * v13] = 0;
  return result;
}
