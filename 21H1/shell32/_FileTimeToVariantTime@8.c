/*
 * XREFs of _FileTimeToVariantTime@8 @ 0x69A35463
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@UtagSTATSTG@@PBG@Z @ 0x69A2BFED (-_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@Ut.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __ConvertTimeHelper@16 @ 0x69A23BEC (__ConvertTimeHelper@16.c)
 */

int __fastcall FileTimeToVariantTime(FILETIME *lpFileTime, _FILETIME *a2)
{
  int v4; // esi
  __int64 v5; // rax
  _FILETIME LocalFileTime; // [esp+Ch] [ebp-Ch] BYREF

  FileTimeToLocalFileTime(lpFileTime, &LocalFileTime);
  v4 = 0;
  if ( *lpFileTime )
  {
    HIDWORD(v5) = LocalFileTime.dwHighDateTime;
    LODWORD(v5) = 0;
    if ( LocalFileTime.dwLowDateTime + v5 != 119600064000000000LL )
      return _ConvertTimeHelper(lpFileTime, 513, a2, 515);
  }
  *(double *)a2 = 0.0;
  return v4;
}
