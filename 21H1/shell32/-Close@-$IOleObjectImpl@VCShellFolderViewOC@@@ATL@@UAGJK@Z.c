/*
 * XREFs of ?Close@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJK@Z @ 0x69C7EAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IOleObject_Close@CComControlBase@ATL@@QAEJK@Z @ 0x69C80438 (-IOleObject_Close@CComControlBase@ATL@@QAEJK@Z.c)
 */

int __stdcall ATL::IOleObjectImpl<CShellFolderViewOC>::Close(int a1, unsigned int a2)
{
  return ATL::CComControlBase::IOleObject_Close((ATL::CComControlBase *)(a1 != 0 ? a1 - 148 + 32 : 32), a2);
}
