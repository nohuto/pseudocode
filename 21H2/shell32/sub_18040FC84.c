/*
 * XREFs of sub_18040FC84 @ 0x18040FC84
 * Callers:
 *     sub_1804107EC @ 0x1804107EC (sub_1804107EC.c)
 *     sub_1804108C0 @ 0x1804108C0 (sub_1804108C0.c)
 * Callees:
 *     sub_180410030 @ 0x180410030 (sub_180410030.c)
 */

__int64 __fastcall sub_18040FC84(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // r9d
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // ecx

  v3 = sub_180410030(*(unsigned int *)(a2 + 4), a2);
  v4 = *(_QWORD *)(v2 + 12) - 66LL;
  if ( *(_QWORD *)(v2 + 12) == 66LL )
    v4 = *(_QWORD *)(v2 + 20);
  if ( !v4 )
    goto LABEL_8;
  v5 = *(_QWORD *)(v2 + 12) - 65LL;
  if ( *(_QWORD *)(v2 + 12) == 65LL )
    v5 = *(_QWORD *)(v2 + 20);
  if ( v5 )
    v6 = *(_DWORD *)(v2 + 8) != 0 ? 17097 : 17089;
  else
LABEL_8:
    v6 = *(_DWORD *)(v2 + 8) != 0 ? 17112 : 17105;
  return (unsigned int)(v6 + v3);
}
