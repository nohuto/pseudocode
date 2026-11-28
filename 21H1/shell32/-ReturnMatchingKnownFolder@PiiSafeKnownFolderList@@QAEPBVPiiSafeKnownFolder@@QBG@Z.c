/*
 * XREFs of ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QAEPBVPiiSafeKnownFolder@@QBG@Z @ 0x6990C6AA
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AAE?AW4ShellitemParsingNameRootLoc@@ABV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@AAE@Z @ 0x6990C50D (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AAE-AW4ShellitemParsingNameRootLoc.c)
 * Callees:
 *     _PathComparePaths@8 @ 0x6990C740 (_PathComparePaths@8.c)
 */

LPCWCH *__thiscall PiiSafeKnownFolderList::ReturnMatchingKnownFolder(LPCWCH *this, const unsigned __int16 *lpString1)
{
  LPCWCH *v2; // edi
  unsigned int v3; // esi
  unsigned int v4; // ebx
  unsigned int *v5; // edx
  LPCWCH v6; // ecx
  unsigned int *v9; // [esp+Ch] [ebp-Ch]

  v2 = this;
  v3 = wcslen(lpString1);
  v4 = 0;
  v5 = (unsigned int *)(this + 150);
  v9 = (unsigned int *)(this + 150);
  if ( this[150] )
  {
    while ( v4 < 0x32 )
    {
      if ( *v2 )
      {
        v6 = *v2;
        while ( *v6++ )
          ;
        if ( v3 >= v6 - (*v2 + 1) )
        {
          if ( PathComparePaths(*v2, lpString1) != 1 )
            return v2;
          v5 = v9;
        }
      }
      ++v4;
      v2 += 2;
      if ( v4 >= *v5 )
        return 0;
    }
  }
  return 0;
}
