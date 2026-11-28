/*
 * XREFs of sub_18025ED80 @ 0x18025ED80
 * Callers:
 *     sub_1801253F0 @ 0x1801253F0 (sub_1801253F0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_18025ECA4 @ 0x18025ECA4 (sub_18025ECA4.c)
 *     sub_18025F164 @ 0x18025F164 (sub_18025F164.c)
 */

__int64 __fastcall sub_18025ED80(__int64 a1, _DWORD *a2)
{
  WCHAR *v2; // rbp
  unsigned int v5; // ebx
  LPWSTR FileNameW; // r15
  unsigned int v7; // esi
  __int64 v8; // rbx
  const WCHAR *v9; // r8
  int v10; // eax

  v2 = (WCHAR *)(a1 + 4);
  *a2 = 0;
  v5 = 0;
  FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 4));
  v7 = 0;
  while ( !(unsigned int)sub_18025F164(a1, v7) )
  {
    if ( ++v7 >= 0x2A )
      goto LABEL_11;
  }
  v8 = 7LL * (int)v7;
  sub_180092E30(v2, 260LL, (__int64)(&off_1805F7530)[v8 + 2]);
  v9 = &pszStart;
  if ( *(&off_1805F7530 + v8 + 5) )
    v9 = *(&off_1805F7530 + v8 + 5);
  sub_180092E30((_WORD *)(a1 + 524), 260LL, (__int64)v9);
  *(_QWORD *)(a1 + 1048) = (&off_1805F7530)[v8 + 3];
  v10 = *((_DWORD *)&off_1805F7530 + 2 * v8 + 6);
  *a2 = v10;
  if ( v10 )
    v5 = 1;
  else
    v5 = PathFindOnPathW(v2, 0LL);
  if ( !v5 )
  {
LABEL_11:
    if ( (unsigned int)sub_18025ECA4((__int64)FileNameW, *(_QWORD *)(a1 + 1048)) )
    {
      *(_WORD *)(a1 + 524) = 0;
      v5 = 1;
      *(_QWORD *)(a1 + 1048) = 0LL;
    }
  }
  return v5;
}
