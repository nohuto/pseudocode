/*
 * XREFs of sub_1800045C0 @ 0x1800045C0
 * Callers:
 *     sub_180004560 @ 0x180004560 (sub_180004560.c)
 *     sub_18024A850 @ 0x18024A850 (sub_18024A850.c)
 * Callees:
 *     sub_180004730 @ 0x180004730 (sub_180004730.c)
 *     sub_18000ECB0 @ 0x18000ECB0 (sub_18000ECB0.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_1800045C0(__int64 a1, int a2)
{
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // r8d
  const WCHAR *v8; // rcx
  int v9; // edx
  bool v10; // zf
  char v11; // al
  const wchar_t *v12; // r8
  __int64 v13; // r9

  v4 = sub_180004730(a1 + 8);
  v6 = v4;
  if ( v4 < 0 && a2 == 33619996 && (unsigned int)sub_18000ECB0(*(_QWORD *)(a1 + 48), v5, (unsigned int)v4) )
  {
    if ( !StrCmpICW(v8, L".htm") || (v10 = StrCmpICW(*(LPCWSTR *)(a1 + 48), L".html") == 0, v11 = 0, v10) )
      v11 = 1;
    v12 = L"file:http:https:";
    if ( !v11 )
      v12 = L"file:";
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    return (unsigned int)sub_180086AE0((unsigned int)L"file:", v9, (_DWORD)v12, v13);
  }
  return v6;
}
