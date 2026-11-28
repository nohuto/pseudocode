/*
 * XREFs of sub_1803ACBC8 @ 0x1803ACBC8
 * Callers:
 *     sub_1803AB8B0 @ 0x1803AB8B0 (sub_1803AB8B0.c)
 * Callees:
 *     sub_1803AA6F8 @ 0x1803AA6F8 (sub_1803AA6F8.c)
 *     sub_1803AB2F8 @ 0x1803AB2F8 (sub_1803AB2F8.c)
 *     sub_18045FBC4 @ 0x18045FBC4 (sub_18045FBC4.c)
 */

__int64 __fastcall sub_1803ACBC8(__int64 a1, _QWORD *a2)
{
  int v2; // edi
  char v4; // bp
  int v6; // eax
  int v7; // esi
  __int128 *v8; // r9

  v2 = 0;
  v4 = 0;
  while ( !v4 )
  {
    v6 = 0;
    if ( *(_QWORD *)(a1 + 40) )
      v6 = sub_18045FBC4();
    v7 = *(_DWORD *)(a1 + 48);
    if ( v7 < v6 )
    {
      if ( *(_QWORD *)(a1 + 40) )
      {
        if ( (int)sub_18045FBC4() > v7 )
        {
          v8 = (__int128 *)sub_1803AB2F8(a1);
          if ( v8 )
          {
            v2 = sub_1803AA6F8(abs32(*(_DWORD *)(a1 + 48)), 0, 0LL, v8, 0LL, a2);
            v4 = 1;
          }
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
