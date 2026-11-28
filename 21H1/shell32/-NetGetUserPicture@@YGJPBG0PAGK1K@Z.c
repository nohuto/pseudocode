/*
 * XREFs of ?NetGetUserPicture@@YGJPBG0PAGK1K@Z @ 0x69AD8A1F
 * Callers:
 *     _SHGetUserPicturePathEx@28 @ 0x69AD92F0 (_SHGetUserPicturePathEx@28.c)
 * Callees:
 *     _SHCopyUserTile@20 @ 0x69CAFAD7 (_SHCopyUserTile@20.c)
 */

HRESULT __userpurge NetGetUserPicture@<eax>(
        const WCHAR *a1@<edx>,
        int a2@<ecx>,
        WCHAR *pszPath,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  const WCHAR *v9; // eax
  HRESULT result; // eax
  int v12; // ecx
  size_t v13; // [esp-8h] [ebp-10h]
  const WCHAR *v14; // [esp+0h] [ebp-8h]

  v9 = a1;
  if ( !a1 )
    v9 = L"bmp";
  HIDWORD(v13) = v9;
  LODWORD(v13) = 260;
  result = PathCchRenameExtension(pszPath, v13, v14);
  if ( result >= 0 )
    return SHCopyUserTile(a2, a1, pszPath, a5, v12);
  return result;
}
