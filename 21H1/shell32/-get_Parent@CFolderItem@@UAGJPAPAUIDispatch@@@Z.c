/*
 * XREFs of ?get_Parent@CFolderItem@@UAGJPAPAUIDispatch@@@Z @ 0x69CC8880
 * Callers:
 *     <none>
 * Callees:
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

HRESULT __userpurge CFolderItem::get_Parent@<eax>(
        struct IUnknown **a1@<edi>,
        CFolderItem *this,
        struct IDispatch **ppv)
{
  HRESULT result; // eax

  if ( !ppv )
    return -2147024809;
  *ppv = 0;
  if ( !*((_DWORD *)this + 13) )
    return -2147418113;
  result = QISearch(*((void **)this + 11), &stru_6981E8D8, &_GUID_00020400_0000_0000_c000_000000000046, (void **)ppv);
  if ( result >= 0 )
  {
    if ( *((_DWORD *)this + 3) )
      return MakeSafeForScripting(a1);
  }
  return result;
}
