/*
 * XREFs of ?get_Folder@CShellFolderView@@UAGJPAPAUFolder@@@Z @ 0x69CC6810
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CShellFolderView@@AAEJXZ @ 0x6997730D (-_GetFolder@CShellFolderView@@AAEJXZ.c)
 */

HRESULT __userpurge CShellFolderView::get_Folder@<eax>(
        struct IShellFolder *a1@<ebx>,
        CShellFolderView *this,
        struct Folder **ppv)
{
  HRESULT result; // eax

  if ( !ppv )
    return -2147024809;
  *ppv = 0;
  if ( *((_DWORD *)this + 4) )
    return -2147024891;
  result = CShellFolderView::_GetFolder(this, a1, (int)ppv);
  if ( result >= 0 )
    return QISearch(*((void **)this + 14), &stru_6981E8D8, &_GUID_bbcbde60_c3ff_11ce_8350_444553540000, (void **)ppv);
  return result;
}
