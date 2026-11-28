/*
 * XREFs of sub_1800F7FFC @ 0x1800F7FFC
 * Callers:
 *     sub_1800F7CF4 @ 0x1800F7CF4 (sub_1800F7CF4.c)
 *     sub_1800F85E4 @ 0x1800F85E4 (sub_1800F85E4.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800F80BC @ 0x1800F80BC (sub_1800F80BC.c)
 *     sub_1800F81A8 @ 0x1800F81A8 (sub_1800F81A8.c)
 */

__int64 __fastcall sub_1800F7FFC(__int64 a1, const WCHAR *a2, __int64 a3)
{
  PWSTR v5; // rax
  __int64 v6; // rcx
  PWSTR v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  _WORD *v11; // rsi
  int v12; // eax
  __int64 v13; // rcx

  v5 = StrChrW_0(a2, 0x2Cu);
  v7 = v5;
  if ( v5 )
    *v5 = 0;
  v8 = sub_1800F80BC(v6, a2, a3);
  v9 = v8;
  if ( v7 )
    *v7 = 44;
  if ( !v8 && v7 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( *(_WORD *)(a3 + 2 * v10) );
    v11 = (_WORD *)(a3 + 2LL * (unsigned int)v10);
    v12 = sub_180092E30(v11, (unsigned int)(523 - v10), (__int64)v7);
    if ( v12 < 0 )
      return (unsigned __int16)v12;
    else
      sub_1800F81A8(v13, v11 + 1);
  }
  return v9;
}
