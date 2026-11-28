/*
 * XREFs of sub_180386E30 @ 0x180386E30
 * Callers:
 *     sub_1803833A0 @ 0x1803833A0 (sub_1803833A0.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 */

__int64 __fastcall sub_180386E30(WCHAR *a1, __int64 a2, _DWORD *a3)
{
  int v5; // esi
  unsigned int v6; // eax
  __int64 v7; // rbp
  int v8; // r14d
  __int64 v9; // rcx
  const CHAR *v10; // rcx
  PWSTR v11; // rbx
  PWSTR pwszDst; // [rsp+40h] [rbp+8h] BYREF

  pwszDst = a1;
  v5 = 0;
  if ( *a3 == 1 )
  {
    v6 = lstrlenA((LPCSTR)(a2 + (unsigned int)a3[2]));
    v7 = v6;
    v8 = v6 + 1;
    v5 = sub_180048650(v9, 1u, v6 + 1, &pwszDst);
    if ( v5 >= 0 )
    {
      v10 = (const CHAR *)(a2 + (unsigned int)a3[2]);
      v11 = pwszDst;
      SHAnsiToUnicode(v10, pwszDst, v8);
      v11[v7] = 0;
      *((_QWORD *)a3 + 1) = v11;
      *a3 = 0;
    }
  }
  return (unsigned int)v5;
}
