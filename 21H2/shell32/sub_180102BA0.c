/*
 * XREFs of sub_180102BA0 @ 0x180102BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180102BA0(__int64 a1, __int64 a2)
{
  const WCHAR *lpString2; // rbx
  const WCHAR *v3; // rdi
  LCID ThreadLocale; // eax
  int v5; // eax

  lpString2 = (const WCHAR *)(*(_QWORD *)(a2 + 16) + 2LL * *(int *)(a2 + 8));
  v3 = (const WCHAR *)(*(_QWORD *)(a1 + 16) + 2LL * *(int *)(a1 + 8));
  ThreadLocale = GetThreadLocale();
  v5 = CompareStringW(ThreadLocale, 0x1001u, v3, -1, lpString2, -1);
  if ( !v5 )
    v5 = CompareStringW(0x800u, 0x1001u, v3, -1, lpString2, -1);
  return (unsigned int)(v5 - 2);
}
