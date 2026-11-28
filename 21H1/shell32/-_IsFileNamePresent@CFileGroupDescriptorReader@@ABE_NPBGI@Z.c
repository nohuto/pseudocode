/*
 * XREFs of ?_IsFileNamePresent@CFileGroupDescriptorReader@@ABE_NPBGI@Z @ 0x69C5D768
 * Callers:
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QAEJPBGIPAU_FILEDESCRIPTORW@@@Z @ 0x69C5CA7C (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QAEJPBGIPAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QBEJIPAU_FILEDESCRIPTORW@@@Z @ 0x69C5C9ED (-GetDescriptor@CFileGroupDescriptorReader@@QBEJIPAU_FILEDESCRIPTORW@@@Z.c)
 */

char __thiscall CFileGroupDescriptorReader::_IsFileNamePresent(
        CFileGroupDescriptorReader *this,
        LPCWCH lpString2,
        unsigned int a3)
{
  CFileGroupDescriptorReader *v3; // eax
  char v4; // bl
  unsigned int v5; // esi
  CFileGroupDescriptorReader *StackCookie; // [esp+Ch] [ebp-25Ch]
  struct _FILEDESCRIPTORW StackCookie_4; // [esp+10h] [ebp-258h] BYREF

  v3 = this;
  v4 = 0;
  v5 = 0;
  StackCookie = this;
  do
  {
    if ( v5 >= a3 )
      break;
    if ( CFileGroupDescriptorReader::GetDescriptor(v3, v5, &StackCookie_4) >= 0
      && CompareStringOrdinal(StackCookie_4.cFileName, -1, lpString2, -1, 1) == 2 )
    {
      v4 = 1;
    }
    v3 = StackCookie;
    ++v5;
  }
  while ( !v4 );
  return v4;
}
