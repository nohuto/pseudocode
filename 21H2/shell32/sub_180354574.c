/*
 * XREFs of sub_180354574 @ 0x180354574
 * Callers:
 *     sub_1803521D0 @ 0x1803521D0 (sub_1803521D0.c)
 *     sub_1803542A4 @ 0x1803542A4 (sub_1803542A4.c)
 *     sub_1803547D8 @ 0x1803547D8 (sub_1803547D8.c)
 *     sub_1803549EC @ 0x1803549EC (sub_1803549EC.c)
 *     sub_180357BFC @ 0x180357BFC (sub_180357BFC.c)
 * Callees:
 *     <none>
 */

WCHAR *__fastcall sub_180354574(__int64 a1, __int64 a2, int a3, int a4, _DWORD *a5, int *a6, WCHAR *a7)
{
  __int64 v9; // rsi
  PWSTR v10; // rax
  PWSTR v11; // r14
  __int64 v12; // rdi
  int v13; // ebx
  const WCHAR *v14; // rcx
  WCHAR v15; // cx
  WCHAR *result; // rax

  v9 = a4;
  v10 = StrPBrkW((PCWSTR)(a2 + 2LL * a3), *(PCWSTR *)(a1 + 440));
  v11 = v10;
  if ( v10 && (unsigned __int64)v10 < a2 + 2 * v9 )
  {
    v12 = ((__int64)v10 - a2) >> 1;
    v13 = v12 + 1;
    v14 = (const WCHAR *)(a2 + 2LL * ((int)v12 + 1));
    if ( *v14 )
    {
      v13 += StrSpnW(v14, L" ");
      if ( v13 >= (int)v9 )
        v13 = v9;
    }
  }
  else
  {
    v11 = *(PWSTR *)(a1 + 440);
    LODWORD(v12) = v9;
    v13 = v9;
  }
  v15 = *v11;
  if ( a5 )
    *a5 = v12;
  if ( a6 )
    *a6 = v13;
  result = a7;
  if ( a7 )
    *a7 = v15;
  return result;
}
