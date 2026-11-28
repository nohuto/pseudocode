/*
 * XREFs of ?RemoveLocalizedDisplayName@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@@Z @ 0x69B64EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 */

int __stdcall CMergedFolder::RemoveLocalizedDisplayName(CMergedFolder *this, const struct _ITEMID_CHILD *a2)
{
  int v2; // edi
  LPVOID pv; // [esp+4h] [ebp-Ch] BYREF
  struct CMergedFldrNamespace *v5; // [esp+8h] [ebp-8h] BYREF

  v2 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 32),
         a2,
         0x100u,
         0x100u,
         0,
         (struct _ITEMID_CHILD **)&pv,
         &v5,
         0);
  if ( v2 >= 0 )
  {
    v2 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct CMergedFldrNamespace **))v5)(
           ***(_DWORD ***)v5,
           *(_DWORD *)v5,
           &_GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, struct CMergedFldrNamespace *, LPVOID))(*(_DWORD *)v5 + 28))(
             *(_DWORD *)(*(_DWORD *)v5 + 28),
             v5,
             pv);
      (*(void (__thiscall **)(_DWORD, struct CMergedFldrNamespace *))(*(_DWORD *)v5 + 8))(
        *(_DWORD *)(*(_DWORD *)v5 + 8),
        v5);
    }
    CoTaskMemFree(pv);
  }
  return v2;
}
