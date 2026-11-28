/*
 * XREFs of ?s_IndexStringSort@CMCEnumJob@@CGHPBUCMCIndex@@0J@Z @ 0x69C3EB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMCEnumJob::s_IndexStringSort(_DWORD *p1, _DWORD *p2, LPARAM lParam)
{
  const WCHAR *v3; // esi
  const WCHAR *v4; // edi
  LCID ThreadLocale; // eax

  v3 = (const WCHAR *)p2[1];
  v4 = (const WCHAR *)p1[1];
  ThreadLocale = GetThreadLocale();
  return CompareStringW(ThreadLocale, 1u, v4, -1, v3, -1) - 2;
}
