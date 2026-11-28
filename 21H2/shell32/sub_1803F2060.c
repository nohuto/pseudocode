/*
 * XREFs of sub_1803F2060 @ 0x1803F2060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801031D4 @ 0x1801031D4 (sub_1801031D4.c)
 *     sub_180316A58 @ 0x180316A58 (sub_180316A58.c)
 */

__int64 __fastcall sub_1803F2060(__int64 a1, __int64 a2, unsigned __int16 *a3, _WORD *a4)
{
  unsigned int v4; // r10d
  unsigned __int16 *v5; // r9
  unsigned __int16 *v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // eax

  if ( a2 == 0x10000000 )
  {
    sub_1801031D4(a3);
    v6 = sub_1801031D4(v5);
    v8 = (unsigned __int64)(v6 + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64);
    if ( v7 && v8 )
    {
      v9 = *(_QWORD *)(v7 + 4)
         - *(_QWORD *)(((unsigned __int64)(v6 + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64)) + 4);
      if ( !v9 )
        v9 = *(_QWORD *)(v7 + 12) - *(_QWORD *)(v8 + 12);
      if ( v9 )
      {
        v10 = *(_DWORD *)(v8 + 20);
        if ( *(_DWORD *)(v7 + 20) != v10 )
          return v10 < *(_DWORD *)(v7 + 20) ? 1 : -1;
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    return (unsigned int)sub_180316A58(a1, a2, a3, a4);
  }
  return v4;
}
