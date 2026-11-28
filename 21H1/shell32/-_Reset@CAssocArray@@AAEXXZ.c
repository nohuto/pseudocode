/*
 * XREFs of ?_Reset@CAssocArray@@AAEXXZ @ 0x69C1BFA4
 * Callers:
 *     ??_GCAssocArray@@AAEPAXI@Z @ 0x69C1B4CD (--_GCAssocArray@@AAEPAXI@Z.c)
 *     ?Init@CAssocArray@@UAGJKPBGPAUHKEY__@@PAUHWND__@@@Z @ 0x69C1B920 (-Init@CAssocArray@@UAGJKPBGPAUHKEY__@@PAUHWND__@@@Z.c)
 *     ?SetList@CAssocArray@@UAGJPAUIAssociationList@@@Z @ 0x69C1BCD0 (-SetList@CAssocArray@@UAGJPAUIAssociationList@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CAssocArray::_Reset(CAssocArray *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 8);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 6);
  LocalFree(*((HLOCAL *)this + 7));
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 20) = 0;
}
