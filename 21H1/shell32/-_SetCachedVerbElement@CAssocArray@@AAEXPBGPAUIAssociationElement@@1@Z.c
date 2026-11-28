/*
 * XREFs of ?_SetCachedVerbElement@CAssocArray@@AAEXPBGPAUIAssociationElement@@1@Z @ 0x69C1BFE9
 * Callers:
 *     ?_GetVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z @ 0x69C1BE77 (-_GetVerbElement@CAssocArray@@AAEJPBGPAPAUIAssociationElement@@1@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CAssocArray::_SetCachedVerbElement(
        CAssocArray *this,
        const unsigned __int16 *pszSrch,
        struct IAssociationElement *a3,
        struct IAssociationElement *a4)
{
  PWSTR v5; // esi

  v5 = 0;
  if ( *((_DWORD *)this + 6) )
  {
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 8);
    LocalFree(*((HLOCAL *)this + 7));
  }
  if ( pszSrch )
    v5 = StrDupW(pszSrch);
  *((_DWORD *)this + 7) = v5;
  if ( v5 || !pszSrch )
  {
    *((_DWORD *)this + 6) = a3;
    (*(void (__thiscall **)(_DWORD, struct IAssociationElement *))(*(_DWORD *)a3 + 4))(
      *(_DWORD *)(*(_DWORD *)a3 + 4),
      a3);
    *((_DWORD *)this + 8) = a4;
    (*(void (__thiscall **)(_DWORD, struct IAssociationElement *))(*(_DWORD *)a4 + 4))(
      *(_DWORD *)(*(_DWORD *)a4 + 4),
      a4);
  }
}
