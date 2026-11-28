/*
 * XREFs of ?GetTotalFileSize@CFileGroupDescriptorReader@@QBE_KXZ @ 0x69C5CB5E
 * Callers:
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QBEJIPAU_FILEDESCRIPTORW@@@Z @ 0x69C5C9ED (-GetDescriptor@CFileGroupDescriptorReader@@QBEJIPAU_FILEDESCRIPTORW@@@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QBEIXZ @ 0x69C5D144 (-Size@CFileGroupDescriptorReader@@QBEIXZ.c)
 */

int __thiscall CFileGroupDescriptorReader::GetTotalFileSize(CFileGroupDescriptorReader *this)
{
  int v1; // edi
  unsigned int i; // esi
  CFileGroupDescriptorReader *v3; // ecx
  CFileGroupDescriptorReader *StackCookie; // [esp+Ch] [ebp-25Ch]
  struct _FILEDESCRIPTORW StackCookie_4; // [esp+10h] [ebp-258h] BYREF

  v1 = 0;
  StackCookie = this;
  for ( i = 0; i < CFileGroupDescriptorReader::Size(this); ++i )
  {
    if ( CFileGroupDescriptorReader::GetDescriptor(v3, i, &StackCookie_4) >= 0 && (StackCookie_4.dwFlags & 0x40) != 0 )
      v1 += StackCookie_4.nFileSizeLow;
    this = StackCookie;
  }
  return v1;
}
