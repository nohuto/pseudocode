/*
 * XREFs of sub_1800F8330 @ 0x1800F8330
 * Callers:
 *     sub_1800F5CA0 @ 0x1800F5CA0 (sub_1800F5CA0.c)
 *     sub_1800F5DD0 @ 0x1800F5DD0 (sub_1800F5DD0.c)
 *     sub_1800F8270 @ 0x1800F8270 (sub_1800F8270.c)
 *     sub_1803DA500 @ 0x1803DA500 (sub_1803DA500.c)
 * Callees:
 *     sub_1800F61B0 @ 0x1800F61B0 (sub_1800F61B0.c)
 */

__int64 __fastcall sub_1800F8330(__int64 a1, _WORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // r8d
  WCHAR *v5; // r9

  *a2 = 0;
  v2 = sub_1800F61B0(a1);
  if ( v2 )
    SHCORE_210(v5, v2 + 24 + 2LL * *(unsigned __int16 *)(v2 + 20));
  else
    SHAnsiToUnicode((PCSTR)(*(unsigned __int16 *)(v3 + 8) + v3 + 12), v5, v4);
  return 0LL;
}
