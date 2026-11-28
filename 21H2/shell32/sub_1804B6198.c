/*
 * XREFs of sub_1804B6198 @ 0x1804B6198
 * Callers:
 *     sub_1804B698C @ 0x1804B698C (sub_1804B698C.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_1804B6198(__int64 a1, const WCHAR *a2)
{
  __int64 *v3; // rbx

  v3 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  if ( v3 )
    v3 = (__int64 *)v3[4];
  while ( v3
       && (*((_DWORD *)v3 + 2) != 2 || StrCmpIW((PCWSTR)v3[2], a2))
       && (*((_DWORD *)v3 + 2) != 4 || StrCmpIW((PCWSTR)v3[2], a2))
       && (*((_DWORD *)v3 + 2) != 5 || StrCmpIW((PCWSTR)v3[2], a2))
       && (*((_DWORD *)v3 + 2) != 6 || StrCmpIW((PCWSTR)v3[2], a2))
       && (*((_DWORD *)v3 + 2) != 7 || StrCmpIW(*(PCWSTR *)(v3[2] + 16), a2)) )
    v3 = (__int64 *)*v3;
  return v3;
}
