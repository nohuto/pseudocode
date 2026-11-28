/*
 * XREFs of sub_1800FBF70 @ 0x1800FBF70
 * Callers:
 *     sub_1800FC530 @ 0x1800FC530 (sub_1800FC530.c)
 *     sub_1800FD43C @ 0x1800FD43C (sub_1800FD43C.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 *     sub_1800FC9E0 @ 0x1800FC9E0 (sub_1800FC9E0.c)
 *     sub_180476EAC @ 0x180476EAC (sub_180476EAC.c)
 */

__int64 __fastcall sub_1800FBF70(LPCWSTR lpString2, int a2)
{
  int *v4; // rdi
  int v5; // esi
  int v6; // ebx
  __int64 v7; // r14
  const WCHAR *v8; // rax
  WCHAR *v9; // rbp

  v4 = (int *)sub_180049F60(4);
  if ( v4 )
  {
    v5 = sub_1800FC9E0(lpString2);
    if ( v5 >= 0 )
    {
      v6 = *v4 - 1;
      if ( v6 >= 0 )
      {
        v7 = v6;
        do
        {
          v8 = (const WCHAR *)sub_180049680(v4, v7);
          v9 = (WCHAR *)v8;
          if ( v8 )
          {
            if ( a2 )
              sub_180476EAC(v8);
            else
              sub_1800FC5D8(v8);
            LocalFree(v9);
            sub_180047A80((__int64)v4, v6);
          }
          --v7;
          --v6;
        }
        while ( v6 >= 0 );
      }
    }
    sub_180054C10(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
