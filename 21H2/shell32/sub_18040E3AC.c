/*
 * XREFs of sub_18040E3AC @ 0x18040E3AC
 * Callers:
 *     sub_18040F3C0 @ 0x18040F3C0 (sub_18040F3C0.c)
 *     sub_18040FD04 @ 0x18040FD04 (sub_18040FD04.c)
 * Callees:
 *     sub_18040B934 @ 0x18040B934 (sub_18040B934.c)
 *     sub_18040D488 @ 0x18040D488 (sub_18040D488.c)
 */

__int64 __fastcall sub_18040E3AC(__int64 a1, int a2, __int64 a3)
{
  int v3; // ebx
  int v6; // edx
  __int64 *v7; // rbp

  v3 = 0;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        v7 = (__int64 *)(a1 + 288);
        v3 = sub_18040D488(
               (_QWORD *)(a1 + 288),
               *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 72),
               *(_DWORD *)(a3 + 8),
               *(_DWORD *)(a3 + 12));
        if ( v3 >= 0 )
        {
          v3 = sub_18040D488(
                 (_QWORD *)(a1 + 336),
                 *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 64),
                 *(_DWORD *)a3,
                 *(_DWORD *)(a3 + 4));
          if ( v3 < 0 )
            sub_18040B934(v7);
        }
        if ( !v3 )
          *(_DWORD *)(a1 + 384) = 2;
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
    else
    {
      v3 = sub_18040D488(
             (_QWORD *)(a1 + 288),
             *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 64),
             *(_DWORD *)a3,
             *(_DWORD *)(a3 + 4));
      if ( !v3 )
        *(_DWORD *)(a1 + 384) = 1;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 384) = 0;
  }
  return (unsigned int)v3;
}
