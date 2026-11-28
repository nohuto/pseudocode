/*
 * XREFs of _BindCtx_GetMode@8 @ 0x69B6ADDC
 * Callers:
 *     ?ParseDisplayName@COtherUsersFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69B699C0 (-ParseDisplayName@COtherUsersFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE.c)
 *     ?_CreateUrlmonBindCtx@@YGJPAUIBindCtx@@HPAPAU1@PAPAUIBindStatusCallback@@@Z @ 0x69C3C7C5 (-_CreateUrlmonBindCtx@@YGJPAUIBindCtx@@HPAPAU1@PAPAUIBindStatusCallback@@@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C4122E (-_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x69C62B70 (-ParseDisplayName@CHomeGroupUserFolder@@UAGJPAUHWND__@@PAUIBindCtx@@PAGPAKPAPAU_ITEMIDLIST_RELAT.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall BindCtx_GetMode(void *this)
{
  int v1; // ebx
  unsigned int v3[2]; // [esp+14h] [ebp-14h] BYREF
  int v4; // [esp+1Ch] [ebp-Ch]
  int v5; // [esp+20h] [ebp-8h]

  v1 = 0;
  if ( this )
  {
    v3[0] = 16;
    v3[1] = 0;
    v4 = 0;
    v5 = 0;
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)this + 28))(
           *(_DWORD *)(*(_DWORD *)this + 28),
           this,
           v3) >= 0 )
      return v4;
  }
  return v1;
}
