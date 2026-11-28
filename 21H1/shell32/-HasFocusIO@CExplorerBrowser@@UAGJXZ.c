/*
 * XREFs of ?HasFocusIO@CExplorerBrowser@@UAGJXZ @ 0x698ED960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::HasFocusIO(CExplorerBrowser *this)
{
  int result; // eax
  HWND Focus; // eax

  result = IUnknown_HasFocusIO(*((_DWORD *)this + 18));
  if ( result == 1 )
  {
    if ( *((_DWORD *)this + 34) )
    {
      Focus = GetFocus();
      return SHIsChildOrSelf(*((_DWORD *)this + 33), Focus);
    }
  }
  return result;
}
