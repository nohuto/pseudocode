/*
 * XREFs of sub_18046B098 @ 0x18046B098
 * Callers:
 *     sub_18046A984 @ 0x18046A984 (sub_18046A984.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046B098(__int64 a1)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rcx
  DWORD FileAttributesW; // eax
  int v5; // eax

  v2 = 2555907;
  v3 = *(const WCHAR **)(a1 + 272);
  if ( v3 )
  {
    FileAttributesW = GetFileAttributesW(v3);
    if ( FileAttributesW != -1 )
    {
      v5 = FileAttributesW & 0x10;
      if ( (*(_BYTE *)(a1 + 224) & 0x10) != 0 )
      {
        return v5 != 0 ? 2555907 : -2144927733;
      }
      else if ( v5 )
      {
        return (unsigned int)-2144927732;
      }
    }
  }
  return v2;
}
