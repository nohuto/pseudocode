/*
 * XREFs of sub_1803ACADC @ 0x1803ACADC
 * Callers:
 *     sub_1803AB8B0 @ 0x1803AB8B0 (sub_1803AB8B0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1803AA6F8 @ 0x1803AA6F8 (sub_1803AA6F8.c)
 *     sub_1803AAD30 @ 0x1803AAD30 (sub_1803AAD30.c)
 *     sub_1803AB2F8 @ 0x1803AB2F8 (sub_1803AB2F8.c)
 *     sub_1803AC4A4 @ 0x1803AC4A4 (sub_1803AC4A4.c)
 */

__int64 __fastcall sub_1803ACADC(__int64 a1, _QWORD *a2)
{
  int v2; // edi
  char v4; // bp
  int *v6; // rcx
  int v7; // eax
  int v8; // edx
  __int64 v9; // rax
  __int64 v10; // r14
  __int128 *v11; // rsi
  __int64 v12; // rax

  v2 = 0;
  v4 = 0;
  while ( !v4 )
  {
    v6 = *(int **)(a1 + 80);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    v8 = *(_DWORD *)(a1 + 48);
    if ( v8 < v7 )
    {
      v9 = sub_180040E20((__int64)v6, v8);
      if ( v9 )
      {
        v10 = 0LL;
        v11 = 0LL;
        if ( *(_BYTE *)v9 )
          v10 = sub_1803AAD30(a1, *(_DWORD *)(v9 + 4));
        else
          v11 = (__int128 *)sub_1803AB2F8(a1);
        if ( v10 || v11 )
        {
          v12 = sub_1803AC4A4(a1, (__int64)v11);
          v2 = sub_1803AA6F8(abs32(*(_DWORD *)(a1 + 48)), 1, v10, v11, v12, a2);
          v4 = 1;
        }
      }
      ++*(_DWORD *)(a1 + 48);
      if ( v2 < 0 )
        return (unsigned int)v2;
    }
    else
    {
      v2 = 1;
      v4 = 1;
    }
  }
  return (unsigned int)v2;
}
