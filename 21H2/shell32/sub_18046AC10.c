/*
 * XREFs of sub_18046AC10 @ 0x18046AC10
 * Callers:
 *     sub_18046A984 @ 0x18046A984 (sub_18046A984.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18046AC10(__int64 a1)
{
  unsigned int v2; // ebx
  const WCHAR *v3; // rcx
  unsigned int DriveNumberW; // eax

  v2 = 2555907;
  v3 = *(const WCHAR **)(a1 + 272);
  if ( v3 )
  {
    if ( !PathIsUNCW(v3) )
    {
      DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(a1 + 272));
      if ( (unsigned int)SHCORE_174(DriveNumberW) == 2 )
        return (unsigned int)-2144927730;
    }
  }
  return v2;
}
