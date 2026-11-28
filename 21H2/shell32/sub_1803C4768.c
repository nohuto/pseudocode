/*
 * XREFs of sub_1803C4768 @ 0x1803C4768
 * Callers:
 *     sub_1803C2790 @ 0x1803C2790 (sub_1803C2790.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802B45C8 @ 0x1802B45C8 (sub_1802B45C8.c)
 *     sub_1802B4624 @ 0x1802B4624 (sub_1802B4624.c)
 *     sub_1802B4658 @ 0x1802B4658 (sub_1802B4658.c)
 */

__int64 __fastcall sub_1803C4768(__int64 a1, int a2, int a3, void **a4)
{
  int v8; // ebx
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rsi
  int v12; // ecx
  int *v13; // rax
  int v14; // esi
  int v15; // edi
  __int64 v16; // rax
  int v17; // ecx
  void *v19; // [rsp+20h] [rbp-20h] BYREF
  int v20; // [rsp+28h] [rbp-18h] BYREF
  int v21; // [rsp+2Ch] [rbp-14h]

  *a4 = 0LL;
  v19 = 0LL;
  if ( sub_1802B4624(&v19, 128) )
  {
    v8 = 0;
    if ( ((unsigned __int8)a3 & (unsigned __int8)a2 & 4) != 0 )
    {
      v9 = *(_DWORD *)(a1 + 72);
      do
      {
        if ( v9 == -1 )
          break;
        v10 = sub_180040E20(*(_QWORD *)(a1 + 56), v9);
        v11 = v10;
        if ( v10 )
        {
          v12 = *(_DWORD *)(v10 + 16);
          if ( (v12 & 1) != 0 && (a2 & v12) == a3 )
          {
            v21 = *(_DWORD *)(v10 + 64);
            v20 = v9;
            v8 = sub_1802B45C8((__int64 *)&v19, &v20, 0LL);
          }
        }
        v9 = *(_DWORD *)(v11 + 56);
      }
      while ( v8 >= 0 );
    }
    else
    {
      v13 = *(int **)(a1 + 56);
      if ( v13 )
        v14 = *v13;
      else
        v14 = 0;
      v15 = 0;
      do
      {
        if ( v15 >= v14 )
          break;
        v16 = sub_180040E20(*(_QWORD *)(a1 + 56), v15);
        if ( v16 )
        {
          v17 = *(_DWORD *)(v16 + 16);
          if ( (v17 & 1) != 0 && (a2 & v17) == a3 )
          {
            v21 = *(_DWORD *)(v16 + 64);
            v20 = v15;
            v8 = sub_1802B45C8((__int64 *)&v19, &v20, 0LL);
          }
        }
        ++v15;
      }
      while ( v8 >= 0 );
    }
    if ( v8 >= 0 )
      v8 = sub_1802B4658((__int64 *)&v19, 1, a4);
    sub_18002BDEC(&v19);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
