/*
 * XREFs of ?SetResourceDisplayName@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBGH@Z @ 0x69B652E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMergedFldrNamespace@@H@Z @ 0x69B677F9 (-_NamespaceForItem@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@KKPAPAUIShellFolder@@PAPAU2@PAPAVCMerged.c)
 */

int __stdcall CMergedFolder::SetResourceDisplayName(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v4; // edi
  LPVOID pv; // [esp+8h] [ebp-Ch] BYREF
  struct CMergedFldrNamespace *v7; // [esp+Ch] [ebp-8h] BYREF

  v4 = CMergedFolder::_NamespaceForItem(
         (CMergedFolder *)((char *)this - 32),
         a2,
         0x100u,
         0x100u,
         0,
         (struct _ITEMID_CHILD **)&pv,
         &v7,
         0);
  if ( v4 >= 0 )
  {
    v4 = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct CMergedFldrNamespace **))v7)(
           ***(_DWORD ***)v7,
           *(_DWORD *)v7,
           &_GUID_2536f9ac_2876_408a_9adf_1fe1c14c0e7f,
           &v7);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, struct CMergedFldrNamespace *, LPVOID, const unsigned __int16 *, int))(*(_DWORD *)v7 + 20))(
             *(_DWORD *)(*(_DWORD *)v7 + 20),
             v7,
             pv,
             a3,
             a4);
      (*(void (__thiscall **)(_DWORD, struct CMergedFldrNamespace *))(*(_DWORD *)v7 + 8))(
        *(_DWORD *)(*(_DWORD *)v7 + 8),
        v7);
    }
    CoTaskMemFree(pv);
  }
  return v4;
}
