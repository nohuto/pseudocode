/*
 * XREFs of sub_18025DCC4 @ 0x18025DCC4
 * Callers:
 *     sub_1802993D0 @ 0x1802993D0 (sub_1802993D0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18025DCC4(const WCHAR *a1, WCHAR *a2)
{
  unsigned int v4; // ebp
  unsigned __int64 v5; // rax
  LPWSTR NextComponentW; // rsi
  const WCHAR *v7; // rcx
  WCHAR v8; // bx
  BOOL VolumeInformationW; // eax
  LPWSTR v10; // rax
  WCHAR *v11; // r14

  if ( PathIsUNCW(a1) || (int)sub_180092E30(a2, 261LL, (__int64)a1) < 0 )
    goto LABEL_12;
  v4 = 1;
  v5 = -1LL;
  do
    ++v5;
  while ( a1[v5] );
  if ( v5 <= 3 )
    return v4;
  if ( PathCchAddBackslash(a2, 0x105uLL) < 0 )
  {
LABEL_12:
    *a2 = 0;
    return 0;
  }
  NextComponentW = PathFindNextComponentW(a2);
  v7 = NextComponentW;
  while ( 1 )
  {
    v10 = PathFindNextComponentW(v7);
    v11 = v10;
    if ( !v10 )
      break;
    v8 = *v10;
    *v10 = 0;
    VolumeInformationW = GetVolumeInformationW(a2, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0);
    *v11 = v8;
    v7 = v11;
    if ( VolumeInformationW )
      NextComponentW = v11;
  }
  *NextComponentW = 0;
  return v4;
}
