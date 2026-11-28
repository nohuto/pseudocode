/*
 * XREFs of sub_18035FCB0 @ 0x18035FCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PWSTR __fastcall sub_18035FCB0(__int64 a1)
{
  const WCHAR *v1; // rcx
  PWSTR result; // rax

  v1 = *(const WCHAR **)(a1 + 32);
  result = 0LL;
  if ( v1 )
    return StrDupW(v1);
  return result;
}
