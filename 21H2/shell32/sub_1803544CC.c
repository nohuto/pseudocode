/*
 * XREFs of sub_1803544CC @ 0x1803544CC
 * Callers:
 *     sub_180351C20 @ 0x180351C20 (sub_180351C20.c)
 *     sub_180351F80 @ 0x180351F80 (sub_180351F80.c)
 *     sub_180354FBC @ 0x180354FBC (sub_180354FBC.c)
 *     sub_180355220 @ 0x180355220 (sub_180355220.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 */

__int64 __fastcall sub_1803544CC(__int64 a1, const WCHAR *a2, unsigned __int16 a3, char **a4)
{
  unsigned int v5; // r12d
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // rdx
  char *v15; // rbx
  __int64 v17; // [rsp+20h] [rbp-38h]
  char *v18; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v5 = a3;
  v8 = 1;
  v11 = lstrlenW(a2);
  if ( v11 )
  {
    v12 = v11 + *(_DWORD *)(a1 + 432) + 1;
    v8 = sub_180086AE0(v10, v9, a2, v12, v17, &v18);
    if ( v8 >= 0 )
    {
      v13 = v11;
      v14 = v12 - v11;
      v15 = v18;
      sub_180093F10(&v18[2 * v13], v14, *(const char **)(a1 + 424), v5);
      *a4 = v15;
    }
  }
  return (unsigned int)v8;
}
