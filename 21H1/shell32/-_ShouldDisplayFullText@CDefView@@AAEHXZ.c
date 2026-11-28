/*
 * XREFs of ?_ShouldDisplayFullText@CDefView@@AAEHXZ @ 0x69A51AC9
 * Callers:
 *     ?_AddTryHarderFullText@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A4884A (-_AddTryHarderFullText@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?_GetProviderAttributes@CDefView@@AAEHPAW4PROVIDER_ATTRIBUTES@@@Z @ 0x6996C1EC (-_GetProviderAttributes@CDefView@@AAEHPAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     ?_IsUserLibraryRoot@CDefView@@AAEHXZ @ 0x69A4EF57 (-_IsUserLibraryRoot@CDefView@@AAEHXZ.c)
 *     _FolderMustForceFullText@4 @ 0x69CB92C6 (_FolderMustForceFullText@4.c)
 */

BOOL __usercall CDefView::_ShouldDisplayFullText@<eax>(CDefView *this@<ecx>, IUnknown **a2@<ebx>)
{
  int v3; // esi
  bool v4; // zf
  _BYTE v6[4]; // [esp+8h] [ebp-4h] BYREF

  v3 = 0;
  if ( !FolderMustForceFullText(*((void ***)this + 78)) && !SHWindowsPolicy(POLID_NoSearchFullText) )
  {
    if ( CDefView::_GetProviderAttributes(this, (enum PROVIDER_ATTRIBUTES *)v6) )
    {
      v4 = (v6[0] & 1) == 0;
      *((_DWORD *)this + 222) = 0;
      if ( v4 )
        return CDefView::_IsUserLibraryRoot(this, a2) == 0;
    }
  }
  return v3;
}
