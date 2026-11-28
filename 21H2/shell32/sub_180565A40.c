/*
 * XREFs of sub_180565A40 @ 0x180565A40
 * Callers:
 *     sub_18005C880 @ 0x18005C880 (sub_18005C880.c)
 *     sub_18005EA50 @ 0x18005EA50 (sub_18005EA50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180565A40(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // esi
  PCWSTR *v5; // rdi

  v2 = 0;
  if ( a2 )
  {
    v4 = 0;
    v5 = (PCWSTR *)&unk_1806014F0;
    do
    {
      if ( v4 >= 0xB )
        break;
      if ( !StrCmpIW(a2, v5[1]) )
        v2 = *(_DWORD *)v5;
      ++v4;
      v5 += 2;
    }
    while ( !v2 );
  }
  else
  {
    return (unsigned int)-(a1 == 0);
  }
  return v2;
}
