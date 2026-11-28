/*
 * XREFs of sub_180098200 @ 0x180098200
 * Callers:
 *     sub_180098100 @ 0x180098100 (sub_180098100.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_180098200(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ecx
  BOOL v6; // eax
  _QWORD *v7; // r8
  __int64 v8; // r10

  if ( *a2 == -1169726005 && a2[1] == 1306159782 && a2[2] == 1930311303 && a2[3] == -303817742 )
  {
    *a3 = a1;
    return 0LL;
  }
  v4 = a1 + 8;
  if ( *a2 == -1002996530 && a2[1] == 1226688729 && a2[2] == -1183132242 && a2[3] == -1518420427 )
  {
    *a3 = v4;
  }
  else
  {
    if ( *a2 != 276409596 || a2[1] != 299051453 || a2[2] != -1073738354 || a2[3] != -717789105 )
    {
      v6 = sub_1800981D0(a2, &xmmword_180656C80);
      v5 = 0;
      if ( v6 )
        *v7 = v8 + 8;
      else
        return (unsigned int)-2147467262;
      return v5;
    }
    *a3 = v4 + 8;
  }
  return 0;
}
