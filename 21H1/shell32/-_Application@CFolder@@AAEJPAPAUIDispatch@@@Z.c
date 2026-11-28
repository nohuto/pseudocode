/*
 * XREFs of ?_Application@CFolder@@AAEJPAPAUIDispatch@@@Z @ 0x699772C2
 * Callers:
 *     ?get_Application@CFolder@@UAGJPAPAUIDispatch@@@Z @ 0x69977270 (-get_Application@CFolder@@UAGJPAPAUIDispatch@@@Z.c)
 * Callees:
 *     _CShellDispatch_CreateInstance@12 @ 0x69900310 (_CShellDispatch_CreateInstance@12.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

HRESULT __userpurge CFolder::_Application@<eax>(
        CFolder *this@<ecx>,
        struct IUnknown **a2@<ebx>,
        struct IDispatch **ppv)
{
  HRESULT Instance; // esi

  if ( *((_DWORD *)this + 3) )
    return -2147024891;
  Instance = CShellDispatch_CreateInstance(0, &_GUID_00020400_0000_0000_c000_000000000046, (void **)ppv);
  if ( Instance >= 0 )
  {
    IUnknown_SetSite(*ppv, *((IUnknown **)this + 11));
    if ( *((_DWORD *)this + 3) )
      return MakeSafeForScripting(a2);
  }
  return Instance;
}
