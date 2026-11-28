/*
 * XREFs of sub_1804A0D20 @ 0x1804A0D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804A0D20(const WCHAR **a1, const WCHAR **a2)
{
  const WCHAR *lpString2; // rbx
  const WCHAR *v4; // rdi
  LCID ThreadLocale; // eax
  __int64 result; // rax

  lpString2 = *a2;
  v4 = *a1;
  ThreadLocale = GetThreadLocale();
  result = (unsigned int)(CompareStringW(ThreadLocale, 1u, v4, -1, lpString2, -1) - 2);
  if ( !(_DWORD)result )
  {
    if ( a1 >= a2 )
      return a1 != a2;
    else
      return 0xFFFFFFFFLL;
  }
  return result;
}
