/*
 * XREFs of sub_1803700E0 @ 0x1803700E0
 * Callers:
 *     sub_18036E75C @ 0x18036E75C (sub_18036E75C.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_1803700E0(LPCWCH lpString1, int **a2)
{
  unsigned int v2; // ebx
  int v5; // edi
  int *v6; // rcx
  int v7; // eax
  const WCHAR *v8; // rax

  v2 = 0;
  v5 = 0;
  do
  {
    v6 = *a2;
    if ( *a2 )
      v7 = *v6;
    else
      v7 = 0;
    if ( v5 >= v7 )
      break;
    v8 = (const WCHAR *)sub_180049680(v6, v5);
    if ( CompareStringOrdinal(lpString1, -1, v8, -1, 1) == 2 )
      v2 = 1;
    ++v5;
  }
  while ( !v2 );
  return v2;
}
