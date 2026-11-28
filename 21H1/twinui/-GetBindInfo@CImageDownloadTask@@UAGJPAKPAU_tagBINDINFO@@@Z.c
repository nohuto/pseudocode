/*
 * XREFs of ?GetBindInfo@CImageDownloadTask@@UAGJPAKPAU_tagBINDINFO@@@Z @ 0x10207170
 * Callers:
 *     <none>
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

int __userpurge CImageDownloadTask::GetBindInfo@<eax>(
        int a1@<edi>,
        CImageDownloadTask *this,
        unsigned int *a3,
        struct _tagBINDINFO *a4)
{
  int result; // eax
  ULONG cbSize; // edi
  size_t v6; // [esp-Ch] [ebp-Ch]

  result = -2147024809;
  if ( a3 && a4 && a4->cbSize )
  {
    HIDWORD(v6) = a1;
    *a3 = 2113;
    cbSize = a4->cbSize;
    LODWORD(v6) = a4->cbSize;
    memset(a4, 0, v6);
    if ( cbSize >= 0x50 )
    {
      a4->dwBindVerb = 0;
      a4->cbSize = cbSize;
    }
    return 0;
  }
  return result;
}
