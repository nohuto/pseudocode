/*
 * XREFs of ?GetDescriptor@CFileGroupDescriptorReader@@QBEJIPAU_FILEDESCRIPTORW@@@Z @ 0x69C5C9ED
 * Callers:
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QAEJPBGIPAU_FILEDESCRIPTORW@@@Z @ 0x69C5CA7C (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QAEJPBGIPAU_FILEDESCRIPTORW@@@Z.c)
 *     ?GetTotalFileSize@CFileGroupDescriptorReader@@QBE_KXZ @ 0x69C5CB5E (-GetTotalFileSize@CFileGroupDescriptorReader@@QBE_KXZ.c)
 *     ?_IsFileNamePresent@CFileGroupDescriptorReader@@ABE_NPBGI@Z @ 0x69C5D768 (-_IsFileNamePresent@CFileGroupDescriptorReader@@ABE_NPBGI@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CFileGroupDescriptorReader::GetDescriptor(
        CFileGroupDescriptorReader *this,
        unsigned int a2,
        struct _FILEDESCRIPTORW *a3)
{
  _DWORD *v3; // edx
  int v4; // ebx
  _DWORD *v5; // ecx
  size_t v7; // [esp-4h] [ebp-14h]

  v3 = (_DWORD *)*((_DWORD *)this + 3);
  v4 = 0;
  if ( v3 && a2 < *v3 )
  {
    qmemcpy(a3, &v3[148 * a2 + 1], sizeof(struct _FILEDESCRIPTORW));
  }
  else
  {
    v5 = (_DWORD *)*((_DWORD *)this + 4);
    if ( v5 && a2 < *v5 )
    {
      qmemcpy(a3, &v5[83 * a2 + 1], 0x48u);
      SHAnsiToUnicode((PCSTR)(332 * a2 + 76 + *((_DWORD *)this + 4)), a3->cFileName, 260);
    }
    else
    {
      LODWORD(v7) = 592;
      memset(a3, 0, v7);
      return -2147352565;
    }
  }
  return v4;
}
