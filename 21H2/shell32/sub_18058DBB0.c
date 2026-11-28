/*
 * XREFs of sub_18058DBB0 @ 0x18058DBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18044A670 @ 0x18044A670 (sub_18044A670.c)
 */

__int64 __fastcall sub_18058DBB0(HWND a1, __int64 a2)
{
  if ( (unsigned int)sub_18044A670(a1, L"PersonalizationThemeChangeListener") )
    PostMessageW(a1, 0x401u, *(_QWORD *)a2, *(_QWORD *)(a2 + 8));
  return 1LL;
}
