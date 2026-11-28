/*
 * XREFs of sub_180373310 @ 0x180373310
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FBF4C @ 0x1800FBF4C (sub_1800FBF4C.c)
 *     sub_1803746BC @ 0x1803746BC (sub_1803746BC.c)
 *     sub_180374700 @ 0x180374700 (sub_180374700.c)
 *     sub_180374724 @ 0x180374724 (sub_180374724.c)
 */

__int64 __fastcall sub_180373310(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r8d
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // r9

  if ( (unsigned int)sub_180374700(a1) )
  {
    return 6;
  }
  else if ( (unsigned int)sub_180374724(v1) )
  {
    return (unsigned int)sub_1800FBF4C(v3) + 7;
  }
  else
  {
    v4 = *(_QWORD *)(v3 + 576);
    if ( v4 )
    {
      if ( (*(_DWORD *)(v4 + 80) & 0x1000) != 0 )
        return 1;
      if ( (*(_DWORD *)(v4 + 80) & 0x408) == 0x408 )
        return 5;
      if ( (*(_BYTE *)(v4 + 80) & 0x20) != 0 )
        return 3;
    }
    if ( (unsigned int)sub_1803746BC(v3) )
    {
      return 4;
    }
    else if ( sub_1800FBF4C(v5) )
    {
      if ( !v6 )
        return 7;
      if ( (*(_DWORD *)(v6 + 80) & 6) != 4 )
        return 7;
      v2 = 2;
      if ( (*(_BYTE *)(v6 + 76) & 1) == 0 )
        return 7;
    }
  }
  return v2;
}
