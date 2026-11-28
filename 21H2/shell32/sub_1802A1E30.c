/*
 * XREFs of sub_1802A1E30 @ 0x1802A1E30
 * Callers:
 *     sub_1802A3960 @ 0x1802A3960 (sub_1802A3960.c)
 * Callees:
 *     sub_18001FBB0 @ 0x18001FBB0 (sub_18001FBB0.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_180098B4C @ 0x180098B4C (sub_180098B4C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A1B38 @ 0x1802A1B38 (sub_1802A1B38.c)
 */

char __fastcall sub_1802A1E30(__int64 a1)
{
  char *v1; // rbx
  char v2; // si
  char v3; // r14
  unsigned __int64 v5; // r8
  unsigned int v6; // eax
  const WCHAR *v7; // rdx
  int *v8; // rcx
  __int64 v9; // rax
  const WCHAR *v11; // [rsp+20h] [rbp-30h] BYREF
  PCWSTR psz2[2]; // [rsp+28h] [rbp-28h] BYREF
  ITEMIDLIST *v13; // [rsp+38h] [rbp-18h] BYREF

  v1 = (char *)(a1 + 200);
  v2 = 0;
  v3 = 0;
  do
  {
    if ( *((_WORD *)v1 + 6) )
    {
      v5 = (unsigned __int64)*((unsigned int *)v1 + 2) >> 1;
      v13 = 0LL;
      v6 = *((_DWORD *)v1 + 1);
      *(_OWORD *)psz2 = 0LL;
      LODWORD(psz2[0]) = v6;
      sub_180098770(&v11, v1 + 12, v5);
      v7 = v11;
      v11 = 0LL;
      psz2[1] = v7;
      if ( v7 && (int)sub_180098B4C(a1, (__int64)v7, &v13) >= 0 )
      {
        v8 = *(int **)(a1 + 2248);
        if ( (*v8 <= 0
           || (v9 = sub_180040E20((__int64)v8, *v8 - 1)) == 0
           || *(_DWORD *)v9 != LODWORD(psz2[0])
           || StrCmpW(*(PCWSTR *)(v9 + 8), psz2[1]))
          && !sub_1802A1B38(a1, v13)
          && (unsigned int)sub_180043CB0(*(_QWORD *)(a1 + 2248), 0x7FFFFFFF, psz2) != -1 )
        {
          v13 = 0LL;
          psz2[1] = 0LL;
        }
        sub_18001FBB0((__int64)psz2);
      }
    }
    else
    {
      v2 = 1;
    }
    if ( *(_DWORD *)v1 )
      v1 += *(unsigned int *)v1;
    else
      v3 = 1;
  }
  while ( !v3 );
  return v2;
}
