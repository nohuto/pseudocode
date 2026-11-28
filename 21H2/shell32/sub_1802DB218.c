/*
 * XREFs of sub_1802DB218 @ 0x1802DB218
 * Callers:
 *     sub_180468910 @ 0x180468910 (sub_180468910.c)
 *     sub_1804BCBE4 @ 0x1804BCBE4 (sub_1804BCBE4.c)
 * Callees:
 *     sub_180250E2C @ 0x180250E2C (sub_180250E2C.c)
 */

__int64 __fastcall sub_1802DB218(_DWORD *a1, const WCHAR *a2)
{
  signed int LastError; // eax
  bool v4; // sf
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  HIDWORD(v6) = 0;
  if ( (*a1 & 0x800) == 0 )
    goto LABEL_6;
  LODWORD(v6) = sub_180250E2C(a2, (_DWORD *)&v6 + 1);
  if ( (_DWORD)v6 == -1 )
  {
    LastError = GetLastError();
    v4 = LastError < 0;
    if ( LastError > 0 )
      v4 = 1;
    if ( v4 )
    {
LABEL_6:
      LODWORD(v6) = a1[8];
      HIDWORD(v6) = a1[7];
    }
  }
  return v6;
}
