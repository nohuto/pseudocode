/*
 * XREFs of ?Size@CFileGroupDescriptorReader@@QBEIXZ @ 0x69C5D144
 * Callers:
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QBE_KXZ @ 0x69C5CB5E (-GetTotalFileSize@CFileGroupDescriptorReader@@QBE_KXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CFileGroupDescriptorReader::Size(CFileGroupDescriptorReader *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 3);
  if ( v1 )
    return *(_DWORD *)v1;
  v1 = *((_DWORD *)this + 4);
  if ( v1 )
    return *(_DWORD *)v1;
  else
    return 0;
}
