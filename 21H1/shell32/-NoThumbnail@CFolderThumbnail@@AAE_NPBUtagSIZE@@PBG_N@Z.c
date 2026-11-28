/*
 * XREFs of ?NoThumbnail@CFolderThumbnail@@AAE_NPBUtagSIZE@@PBG_N@Z @ 0x69C4480B
 * Callers:
 *     ?GetLocation@CFolderThumbnail@@UAGJPAGKPAKPBUtagSIZE@@K1@Z @ 0x69C44670 (-GetLocation@CFolderThumbnail@@UAGJPAGKPAKPBUtagSIZE@@K1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _SHGetSetFolderCustomSettings@12 @ 0x69A109A0 (_SHGetSetFolderCustomSettings@12.c)
 *     ?UseSingleItem@CFolderThumbnail@@AAE_NXZ @ 0x69C44C2B (-UseSingleItem@CFolderThumbnail@@AAE_NXZ.c)
 */

char __userpurge CFolderThumbnail::NoThumbnail@<al>(
        CFolderThumbnail *this@<ecx>,
        int a2@<esi>,
        const struct tagSIZE *a3,
        LPCWSTR lpString1,
        bool a5)
{
  bool v5; // bl
  unsigned int v6; // esi
  size_t v8; // [esp-8h] [ebp-258h]
  struct $EC893833BD5056AD53916225206BDC9F pfcs; // [esp+8h] [ebp-248h] BYREF
  WCHAR String2[260]; // [esp+44h] [ebp-20Ch] BYREF

  v5 = 0;
  if ( CFolderThumbnail::UseSingleItem(this) && a3->cx < 48 )
    return 1;
  HIDWORD(v8) = a2;
  v6 = 0;
  while ( !v5 )
  {
    if ( (int)SHGetFolderPathEx(*(GUID **)((char *)&off_69D42780 + v6), 0, 0, String2, 260) >= 0 )
      v5 = lstrcmpiW(lpString1, String2) == 0;
    v6 += 8;
    if ( v6 >= 0x40 )
    {
      if ( !v5 && !a5 )
      {
        LODWORD(v8) = 60;
        memset(&pfcs, 0, v8);
        pfcs.dwSize = 60;
        pfcs.dwMask = 16;
        pfcs.pszIconFile = String2;
        pfcs.cchIconFile = 260;
        return SHGetSetFolderCustomSettings(&pfcs, lpString1, 1u) >= 0;
      }
      return v5;
    }
  }
  return v5;
}
