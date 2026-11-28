/*
 * XREFs of ?_CanRestoreItems@CBitBucketViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69AF4580
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CBitBucketViewCB::_CanRestoreItems(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  int v4; // edi
  int result; // eax
  unsigned int v6; // ecx
  unsigned int v7; // [esp+8h] [ebp-8h] BYREF

  v4 = 0;
  v7 = 0;
  result = 0;
  if ( !a2 )
    goto LABEL_5;
  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
             a2->lpVtbl->GetCount,
             a2,
             &v7);
  v6 = 0;
  if ( result >= 0 )
    v6 = v7;
  if ( !v6 )
LABEL_5:
    v4 = 2;
  *a4 = v4;
  return result;
}
