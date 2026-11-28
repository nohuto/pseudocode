/*
 * XREFs of sub_18010FE48 @ 0x18010FE48
 * Callers:
 *     sub_1800F5DD0 @ 0x1800F5DD0 (sub_1800F5DD0.c)
 *     sub_1803DA500 @ 0x1803DA500 (sub_1803DA500.c)
 * Callees:
 *     sub_1800F61B0 @ 0x1800F61B0 (sub_1800F61B0.c)
 */

__int64 __fastcall sub_18010FE48(__int64 a1, _WORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  WCHAR *v4; // r9

  *a2 = 0;
  v2 = sub_1800F61B0(a1);
  if ( v2 )
    SHCORE_210(v4, v2 + 24 + 2LL * *(unsigned __int16 *)(v2 + 22));
  else
    SHAnsiToUnicode((PCSTR)(*(unsigned __int16 *)(v3 + 10) + v3 + 12), v4, 512);
  return 0LL;
}
