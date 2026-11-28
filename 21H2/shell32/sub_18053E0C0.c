/*
 * XREFs of sub_18053E0C0 @ 0x18053E0C0
 * Callers:
 *     sub_1802ABD08 @ 0x1802ABD08 (sub_1802ABD08.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 */

__int64 __fastcall sub_18053E0C0(LPCWSTR pszPath)
{
  unsigned int v2; // ebx
  DWORD v3; // edi
  unsigned int DriveNumberW; // eax

  v2 = 0;
  v3 = SHRestricted(REST_NOVIEWONDRIVE);
  if ( v3 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
      return _bittest((const int *)&v3, DriveNumberW);
  }
  return v2;
}
