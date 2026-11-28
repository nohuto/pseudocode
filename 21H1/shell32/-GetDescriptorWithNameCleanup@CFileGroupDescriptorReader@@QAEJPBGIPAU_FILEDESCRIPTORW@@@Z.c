/*
 * XREFs of ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QAEJPBGIPAU_FILEDESCRIPTORW@@@Z @ 0x69C5CA7C
 * Callers:
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _PathCleanupSpec@8 @ 0x69976DD4 (_PathCleanupSpec@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QBEJIPAU_FILEDESCRIPTORW@@@Z @ 0x69C5C9ED (-GetDescriptor@CFileGroupDescriptorReader@@QBEJIPAU_FILEDESCRIPTORW@@@Z.c)
 *     ?_IsFileNamePresent@CFileGroupDescriptorReader@@ABE_NPBGI@Z @ 0x69C5D768 (-_IsFileNamePresent@CFileGroupDescriptorReader@@ABE_NPBGI@Z.c)
 */

va_list __thiscall CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
        CFileGroupDescriptorReader *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        struct _FILEDESCRIPTORW *a4)
{
  va_list Descriptor; // edi
  WCHAR *cFileName; // esi
  LPWSTR ExtensionW; // eax
  unsigned __int16 *FileNameW; // eax
  int v10; // [esp-8h] [ebp-224h]
  const WCHAR *v11; // [esp+0h] [ebp-21Ch]
  unsigned __int16 *v12; // [esp+4h] [ebp-218h]
  unsigned __int16 v13[260]; // [esp+10h] [ebp-20Ch] BYREF

  Descriptor = (va_list)CFileGroupDescriptorReader::GetDescriptor(this, a3, a4);
  if ( (int)Descriptor >= 0 )
  {
    cFileName = a4->cFileName;
    if ( CFileGroupDescriptorReader::_IsFileNamePresent(this, a4->cFileName, a3) )
    {
      ExtensionW = PathFindExtensionW(cFileName);
      *ExtensionW = 0;
      v10 = *((_DWORD *)this + 7);
      *((_DWORD *)this + 7) = v10 + 1;
      Descriptor = (va_list)StringCchPrintfW(Descriptor, v13, 260, L"%s (%d).%s", cFileName, v10, ExtensionW + 1);
      if ( (int)Descriptor >= 0 )
        StringCchCopyW(260, (char *)cFileName, v13, (unsigned int)v11, v12);
    }
    if ( !PathIsRelativeW(cFileName) )
    {
      FileNameW = PathFindFileNameW(cFileName);
      StringCchCopyW(260, (char *)cFileName, FileNameW, (unsigned int)v11, v12);
    }
    if ( (int)Descriptor >= 0 )
    {
      PathFindFileNameW(cFileName);
      PathCleanupSpec(v11, v12);
    }
  }
  return Descriptor;
}
