/*
 * XREFs of sub_180464360 @ 0x180464360
 * Callers:
 *     sub_1804642C4 @ 0x1804642C4 (sub_1804642C4.c)
 *     sub_18046745C @ 0x18046745C (sub_18046745C.c)
 *     sub_18046C2DC @ 0x18046C2DC (sub_18046C2DC.c)
 *     sub_18046D5D4 @ 0x18046D5D4 (sub_18046D5D4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180464360(LPCWSTR lpFileName)
{
  char v1; // bl
  int v3; // esi
  DWORD v4; // edi

  v1 = 0;
  v3 = 0;
  v4 = 10;
  do
  {
    if ( v1 )
      break;
    if ( DeleteFileW(lpFileName) )
    {
      v1 = 1;
    }
    else
    {
      v1 = 0;
      Sleep(v4);
      v4 *= 10;
    }
    ++v3;
  }
  while ( v3 < 3 );
  return v1;
}
