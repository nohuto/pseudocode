/*
 * XREFs of sub_1800F850C @ 0x1800F850C
 * Callers:
 *     sub_1800F5CA0 @ 0x1800F5CA0 (sub_1800F5CA0.c)
 *     sub_1800F8374 @ 0x1800F8374 (sub_1800F8374.c)
 * Callees:
 *     sub_1800F61B0 @ 0x1800F61B0 (sub_1800F61B0.c)
 */

__int64 __fastcall sub_1800F850C(__int64 a1, _WORD *a2)
{
  __int64 v3; // rax
  WCHAR *v4; // rdx
  __int64 v5; // rcx
  int v6; // r8d
  bool v7; // zf

  v3 = sub_1800F61B0(a1);
  if ( v3 )
    v7 = SHCORE_210(a2, v3 + 24) == 0;
  else
    v7 = SHAnsiToUnicode((PCSTR)(v5 + 12), v4, v6) == 0;
  if ( v7 )
    *a2 = 0;
  return 0LL;
}
