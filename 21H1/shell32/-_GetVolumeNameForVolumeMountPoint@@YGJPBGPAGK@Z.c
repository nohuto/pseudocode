/*
 * XREFs of ?_GetVolumeNameForVolumeMountPoint@@YGJPBGPAGK@Z @ 0x69B7639B
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QAEJXZ @ 0x69B6B780 (-InitCommonPrsht@CFilePropSheetPage@@QAEJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ @ 0x69B7FFD6 (-_InitSingleFilePrsht@CFilePropSheetPage@@AAEHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetVolumeNameForVolumeMountPoint@<eax>(
        WCHAR *a1@<edx>,
        unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v6; // esi
  signed int LastError; // eax
  bool v8; // sf
  size_t v10; // [esp-4h] [ebp-220h]
  unsigned int v11; // [esp+0h] [ebp-21Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-218h]
  WCHAR pszPath[262]; // [esp+Ch] [ebp-210h] BYREF

  v6 = StringCchCopyW(261, (char *)pszPath, a2, v11, v12);
  if ( v6 >= 0 )
  {
    LODWORD(v10) = 261;
    v6 = PathCchAddBackslash(pszPath, v10);
    if ( v6 >= 0 && !GetVolumeNameForVolumeMountPointW(pszPath, a1, 0x104u) )
    {
      LastError = GetLastError();
      v6 = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        v6 = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        return -2147467259;
    }
  }
  return v6;
}
