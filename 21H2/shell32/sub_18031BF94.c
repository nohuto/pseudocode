/*
 * XREFs of sub_18031BF94 @ 0x18031BF94
 * Callers:
 *     sub_18031B420 @ 0x18031B420 (sub_18031B420.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18031BF94(const WCHAR *a1, LPWSTR *a2, _QWORD *a3)
{
  HRESULT v5; // esi
  PWSTR v6; // rax
  wchar_t *v7; // rbx
  wchar_t *v8; // rax

  *a3 = 0LL;
  *a2 = 0LL;
  v5 = SHStrDupW(a1, a2);
  if ( v5 >= 0 && *a2 )
  {
    v6 = StrRStrIW_0(*a2, 0LL, L" -embedding");
    if ( v6 )
      *v6 = 0;
    v7 = wcschr(*a2, 0x3Fu);
    if ( v7 )
    {
      v8 = wcschr(*a2, 0x5Cu);
      if ( !v8 || v7 < v8 )
      {
        *v7 = 0;
        *a3 = v7 + 1;
      }
    }
  }
  return (unsigned int)v5;
}
