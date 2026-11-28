/*
 * XREFs of ?EjectByPath@CElevatableDiscImageMount@@UAGJPBG@Z @ 0x69B94120
 * Callers:
 *     <none>
 * Callees:
 *     ?EjectDiscImage@@YGJPBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B94162 (-EjectDiscImage@@YGJPBGW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetTypeFromExtension@@YGJPBGPAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B94853 (-GetTypeFromExtension@@YGJPBGPAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

int __stdcall CElevatableDiscImageMount::EjectByPath(CElevatableDiscImageMount *this, LPCWSTR pszPath)
{
  int v2; // edi
  const unsigned __int16 *v4; // [esp+0h] [ebp-8h]
  int v5; // [esp+4h] [ebp-4h]

  if ( !pszPath )
    return -2147024809;
  v2 = 0;
  PathFindExtensionW(pszPath);
  if ( GetTypeFromExtension(v4, 0) >= 0 )
    EjectDiscImage(pszPath, v5);
  return v2;
}
