/*
 * XREFs of ?_GetFolder@CDefView@@AAEJPAPAUIShellItemArray@@@Z @ 0x698F60B4
 * Callers:
 *     ?GetFolder@CDefView@@UAGJABU_GUID@@PAPAX@Z @ 0x69929270 (-GetFolder@CDefView@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?GetSelection@CDefView@@UAGJHPAPAUIShellItemArray@@@Z @ 0x69A3FBD0 (-GetSelection@CDefView@@UAGJHPAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDefView::_GetFolder(CDefView *this, struct IShellItemArray **a2)
{
  struct IShellItemArray *v3; // edx
  int result; // eax
  struct IShellItemArray *v5; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = (struct IShellItemArray *)*((_DWORD *)this + 163);
  if ( v3 )
    goto LABEL_2;
  result = STORAGE_SHCreateShellItemArrayFromShellItem(
             *((_DWORD *)this + 103),
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v5);
  if ( result >= 0 )
  {
    v3 = v5;
    *((_DWORD *)this + 163) = v5;
LABEL_2:
    *a2 = v3;
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItemArray *), struct IShellItemArray *))v3->lpVtbl->AddRef)(
      v3->lpVtbl->AddRef,
      v3);
    return 0;
  }
  return result;
}
