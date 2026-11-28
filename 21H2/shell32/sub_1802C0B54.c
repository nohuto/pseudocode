/*
 * XREFs of sub_1802C0B54 @ 0x1802C0B54
 * Callers:
 *     sub_1802BF7EC @ 0x1802BF7EC (sub_1802BF7EC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802C0B54(__int64 a1, __int128 *a2, const WCHAR *a3, int a4, const WCHAR *psz, const WCHAR *a6)
{
  int result; // eax
  __int128 v10; // xmm0

  result = SHStrDupW(a3, (LPWSTR *)(a1 + 24));
  if ( result >= 0 )
  {
    result = SHStrDupW(psz, (LPWSTR *)(a1 + 48));
    if ( result >= 0 )
    {
      v10 = *a2;
      *(_DWORD *)(a1 + 40) = a4;
      *(_OWORD *)(a1 + 8) = v10;
      if ( a6 )
        return SHStrDupW(a6, (LPWSTR *)(a1 + 32));
    }
  }
  return result;
}
