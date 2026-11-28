/*
 * XREFs of sub_18046D2DC @ 0x18046D2DC
 * Callers:
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 *     sub_180463E80 @ 0x180463E80 (sub_180463E80.c)
 *     sub_180466250 @ 0x180466250 (sub_180466250.c)
 *     sub_18046BF14 @ 0x18046BF14 (sub_18046BF14.c)
 * Callees:
 *     sub_180088D6C @ 0x180088D6C (sub_180088D6C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18046D2DC(__int64 a1, const WCHAR *a2)
{
  LPWSTR *v2; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  int v8; // edx
  WCHAR *v9; // rcx
  __int64 v10; // rax
  PWSTR ppszPathOut; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (LPWSTR *)(a1 + 272);
  CoTaskMemFree(*(LPVOID *)(a1 + 272));
  *v2 = 0LL;
  if ( !a2 )
    a2 = &pszStart;
  v5 = sub_180092E30((_WORD *)(a1 + 296), 260LL, (__int64)a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800D1940(
      (int)retaddr,
      5730,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v5);
    return v6;
  }
  *(_DWORD *)(a1 + 820) = -2144927714;
  ppszPathOut = 0LL;
  sub_180088D6C((void **)&ppszPathOut, 0LL);
  v7 = PathAllocCombine(*(PCWSTR *)(a1 + 264), (PCWSTR)(a1 + 296), 1u, &ppszPathOut);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 5734;
LABEL_16:
    sub_1800D1940(
      (int)retaddr,
      v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      v7);
    v9 = ppszPathOut;
    goto LABEL_19;
  }
  if ( (*(_BYTE *)(a1 + 224) & 0x10) == 0 || RtlAreLongPathsEnabled() )
  {
    v9 = ppszPathOut;
  }
  else
  {
    v9 = ppszPathOut;
    v10 = -1LL;
    do
      ++v10;
    while ( ppszPathOut[v10] );
    if ( (unsigned __int64)(v10 + 12) > 0x104 )
      goto LABEL_18;
  }
  *(_DWORD *)(a1 + 820) = 0;
  v7 = SHStrDupW(v9, v2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v8 = 5739;
    goto LABEL_16;
  }
  v9 = ppszPathOut;
LABEL_18:
  v6 = 0;
LABEL_19:
  if ( v9 )
    LocalFree(v9);
  return v6;
}
