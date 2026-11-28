/*
 * XREFs of sub_180465AC0 @ 0x180465AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 */

__int64 __fastcall sub_180465AC0(__int64 a1, const WCHAR *a2, int a3, _DWORD *a4)
{
  __int64 v4; // rdi
  const WCHAR *v6; // rcx
  HRESULT v7; // esi

  v4 = a1 + 96;
  v6 = *(const WCHAR **)(a1 + 96);
  v7 = 0;
  if ( v6 && !StrCmpICW(v6, a2) )
    goto LABEL_5;
  sub_180055200(v4);
  sub_180055200(v4);
  *(_QWORD *)(v4 + 8) = -1LL;
  *(_QWORD *)(v4 + 16) = -1LL;
  v7 = SHStrDupW(a2, (LPWSTR *)v4);
  if ( v7 >= 0 )
  {
    *(_DWORD *)(a1 + 120) = a3;
LABEL_5:
    *a4 = *(_DWORD *)(a1 + 120);
  }
  return (unsigned int)v7;
}
