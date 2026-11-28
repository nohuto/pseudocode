/*
 * XREFs of sub_180338944 @ 0x180338944
 * Callers:
 *     sub_18033A3E8 @ 0x18033A3E8 (sub_18033A3E8.c)
 * Callees:
 *     sub_180339114 @ 0x180339114 (sub_180339114.c)
 *     sub_180339130 @ 0x180339130 (sub_180339130.c)
 */

__int64 __fastcall sub_180338944(__int64 a1)
{
  int v1; // r8d
  int v2; // r10d
  unsigned int v3; // eax
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // r10d

  if ( *(_DWORD *)(a1 + 68) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v2 = 1;
    if ( (unsigned int)(*(_DWORD *)(a1 + 16) - 2) <= 4 )
      v2 = 2;
    v3 = sub_180339114(a1 + 208, (unsigned int)(v2 == 2) + 1);
    sub_180339130(v4 + 880, v5, v3);
    if ( v1 >= 0 )
      *(_DWORD *)(v6 + 68) = v7;
  }
  return (unsigned int)v1;
}
