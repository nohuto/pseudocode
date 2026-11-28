/*
 * XREFs of sub_180067844 @ 0x180067844
 * Callers:
 *     sub_180067810 @ 0x180067810 (sub_180067810.c)
 *     sub_180501468 @ 0x180501468 (sub_180501468.c)
 *     sub_180503348 @ 0x180503348 (sub_180503348.c)
 * Callees:
 *     sub_1800678BC @ 0x1800678BC (sub_1800678BC.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800D13B0 @ 0x1800D13B0 (sub_1800D13B0.c)
 */

__int64 __fastcall sub_180067844(__int64 a1)
{
  unsigned int v2; // edi
  const WCHAR *v3; // rsi
  __int64 v5; // rcx

  v2 = 1;
  if ( *(int *)(a1 + 624) >= 0 )
  {
    v3 = (const WCHAR *)(a1 + 628);
    if ( PathFileExistsW((LPCWSTR)(a1 + 628)) )
    {
      if ( DeleteFileW(v3) )
        v2 = 0;
      else
        v2 = sub_1800B4744(v5);
    }
    sub_1800678BC(a1);
    *(_DWORD *)(a1 + 1472) = 0;
    *(_DWORD *)(a1 + 1468) = 0;
  }
  sub_1800D13B0(a1);
  return v2;
}
