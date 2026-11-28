/*
 * XREFs of ?CanUseViewItemStore@@YGHPAUIUnknown@@@Z @ 0x698B1F1A
 * Callers:
 *     ?Initialize@CShellFolderSetEnumTask@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@PAUIViewFilters@@KHHPAUIUnknown@@@Z @ 0x698B1E25 (-Initialize@CShellFolderSetEnumTask@@QAEJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@P.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __usercall CanUseViewItemStore@<eax>(int a1@<esi>)
{
  BOOL v1; // edi
  const struct _GUID *v3; // [esp+0h] [ebp-10h]
  struct IUnknown ppvOut; // [esp+4h] [ebp-Ch] BYREF
  unsigned int v5; // [esp+8h] [ebp-8h] BYREF

  v1 = 0;
  if ( IUnknown_QueryCurrentView(&ppvOut, v3, (void **)&ppvOut.QueryInterface) >= 0 )
  {
    v1 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, unsigned int *, int))ppvOut.QueryInterface + 5))(
           *((_DWORD *)ppvOut.QueryInterface + 5),
           ppvOut.__vftable,
           &v5,
           a1) == 0;
    (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))ppvOut.QueryInterface + 2))(
      *((_DWORD *)ppvOut.QueryInterface + 2),
      ppvOut.__vftable);
  }
  return v1;
}
