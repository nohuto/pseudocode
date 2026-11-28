/*
 * XREFs of sub_18005A758 @ 0x18005A758
 * Callers:
 *     sub_18006E1E0 @ 0x18006E1E0 (sub_18006E1E0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18005A758(const WCHAR **a1, const WCHAR **a2)
{
  const WCHAR *v2; // rcx
  int result; // eax
  const WCHAR *v4; // rdx

  v2 = *a1;
  result = 1;
  if ( *v2 )
  {
    v4 = *a2;
    if ( *v4 )
      return StrCmpICW(v2, v4);
  }
  return result;
}
