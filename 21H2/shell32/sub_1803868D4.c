/*
 * XREFs of sub_1803868D4 @ 0x1803868D4
 * Callers:
 *     sub_180385E28 @ 0x180385E28 (sub_180385E28.c)
 *     sub_180388A50 @ 0x180388A50 (sub_180388A50.c)
 * Callees:
 *     sub_1800F79F4 @ 0x1800F79F4 (sub_1800F79F4.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

__int64 __fastcall sub_1803868D4(__int64 a1, unsigned __int16 *a2, __int16 a3, __int16 a4, _QWORD *a5)
{
  unsigned int v8; // edi
  int v9; // esi
  _DWORD *v10; // rax
  _DWORD *v11; // rbx

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = *a2;
  v10 = sub_1800F79F4((unsigned int)(v9 + 24));
  v11 = v10;
  if ( v10 )
  {
    v10[2] = 4;
    *(_WORD *)v10 = v9 + 22;
    *((_WORD *)v10 + 1) = 0;
    v10[1] = 1298625857;
    v10[3] = 1;
    *((_WORD *)v10 + 9) = a3;
    if ( v10[2] >= 4u )
      *((_WORD *)v10 + 8) = a4;
    memcpy(v10 + 5, a2, *a2);
    if ( v11[2] >= 4u )
      *(_WORD *)((char *)v11 + *((unsigned __int16 *)v11 + 10) + 20) = 0;
    *a5 = v11;
    return 0;
  }
  return v8;
}
