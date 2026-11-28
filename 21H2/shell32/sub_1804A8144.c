/*
 * XREFs of sub_1804A8144 @ 0x1804A8144
 * Callers:
 *     sub_1804A7F20 @ 0x1804A7F20 (sub_1804A7F20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     SHGetSetFolderCustomSettings @ 0x1801D6D30 (SHGetSetFolderCustomSettings.c)
 *     sub_1804A8758 @ 0x1804A8758 (sub_1804A8758.c)
 */

bool __fastcall sub_1804A8144(__int64 a1, __int64 a2, const WCHAR *a3, char a4)
{
  bool v6; // bl
  int *v7; // r8
  unsigned int v8; // esi
  KNOWNFOLDERID **v9; // r14
  struct $EC893833BD5056AD53916225206BDC9F pfcs; // [rsp+30h] [rbp-2A8h] BYREF
  WCHAR String2[264]; // [rsp+A0h] [rbp-238h] BYREF

  v6 = 0;
  if ( (unsigned __int8)sub_1804A8758(a1) && *v7 < 48 )
    return 1;
  v8 = 0;
  v9 = &off_180700650;
  while ( !v6 )
  {
    if ( (int)SHGetFolderPathEx_0(*v9, 0LL, 0LL, String2, 260) >= 0 )
      v6 = lstrcmpiW(a3, String2) == 0;
    ++v8;
    v9 += 2;
    if ( v8 >= 8 )
    {
      if ( !v6 && !a4 )
      {
        memset(&pfcs, 0, sizeof(pfcs));
        pfcs.dwSize = 104;
        pfcs.pszIconFile = String2;
        pfcs.dwMask = 16;
        pfcs.cchIconFile = 260;
        return SHGetSetFolderCustomSettings(&pfcs, a3, 1u) >= 0;
      }
      return v6;
    }
  }
  return v6;
}
